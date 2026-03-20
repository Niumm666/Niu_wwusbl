#include "MapView.h"
#include "../MapScene/MapScene.h"
#include <QWheelEvent>
#include <QScrollBar>
#include <QGraphicsLineItem>
#include <QGraphicsTextItem>
#include <QtMath>
#include <QDebug>
#include <QApplication>
#include <QThreadPool>
#include "../Utility/MapUtility.h"
#include "../Utility/CommonUtility.h"
#include "../Item/TileItem.h"
#include "../Item/GraticuleTextItem.h"
#include "../Item/BuoyItem.h"
#include "../DataStruct/MapDataManager.h"
#include "../Thread/TileItemAllRunnable.h"
#include "../Thread/TileItemRunnable.h"
#include "qstring.h"
#include "QGraphicsItem"

//#define MAP_MIN_LEVEL 1
//#define MAP_MAX_LEVEL 11
#define MAP_LAT_SIDE 85.05112877980655

#pragma execution_character_set("UTF-8")

MapView::MapView(QWidget *parent /*= nullptr*/)
	: QGraphicsView(parent)
{
    m_loadType = NO_THREAD;
	m_mousePressed = false;

	m_scene = new MapScene(this);
	m_curLevel = 0;
	double len = MapUtility::sceneSize(m_curLevel);
	setSceneRect(QRect(0, 0, len, len));
    //setBackgroundBrush(QColor(213, 240, 247));
    setBackgroundBrush(QColor(213, 240, 247));

	setScene(m_scene);
	setMouseTracking(true);
	setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
	setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOff);

	MapDataManager::instance()->setMapLevel(m_curLevel);
	QThreadPool::globalInstance()->setMaxThreadCount(1);
}

MapView::~MapView()
{

}

void MapView::initMap()
{
    scaleScene();

//	BuoyItem *item = new BuoyItem;
//	item->setPos(MapUtility::sceneCoordFromGeoCoord(116.397477, 39.908692, m_curLevel));
//	item->setGeoPos(116.397477, 39.908692);
//	item->setZValue(200);

    top=new topitem();
    top->setPos(this->mapToScene(0,0));
    top->setZValue(200);
    connect(top,SIGNAL(PaintChartAfter(QPainter*)),this,SIGNAL(PaintChartAfter(QPainter*)));
//    connect(top,&topitem::PaintChartAfter,this,[=](QPainter* painter){if(!m_mousePressed){emit this->PaintChartAfter(painter);}});
    m_scene->addItem(top);
//	m_scene->addItem(item);
//    m_otherItem.append(item);
    m_otherItem.append(top);
    setMapLevel(8);
    GeoCoord geoCoord;
    geoCoord.lat=38;
    geoCoord.lon=120;
    setCenterCoord(geoCoord);
    inited=1;
}

int MapView::pixmapCount()
{
	return m_cacheItems.size();
}

QPointF MapView::screenFromGeoCoord(GeoCoord geoCoord)
{
	QPointF scenePos = MapUtility::sceneCoordFromGeoCoord(geoCoord, m_curLevel);
	QPoint viewPos = mapFromScene(scenePos);
	//return mapToGlobal(viewPos);//全屏幕坐标
	return viewPos;
}

GeoCoord MapView::geoCoordFromScreen(QPoint screenPos)
{
	QPoint viewPos = mapFromGlobal(screenPos);
	QPointF scenePos = mapToScene(viewPos);
    return MapUtility::geoCoordFromScene(scenePos, m_curLevel);
}


void MapView::setCenterCoord(GeoCoord geoCoord)
{

    QPointF scenePos = MapUtility::sceneCoordFromGeoCoord(geoCoord, m_curLevel);
//    horizontalScrollBar()->setValue(scenePos.x()-width()/2);
//    verticalScrollBar()->setValue(scenePos.y()-height()/2);
    centerOn(scenePos);
    moveScene();
    m_geoCoord = MapUtility::geoCoordFromScene(m_scenePos, m_curLevel);

    emit geoCoordChanged(m_geoCoord);
    emit mapScaleChanged(MapUtility::scaleValue(m_geoCoord.lat, m_curLevel));
    top->setPos(this->mapToScene(0,0));
}

void MapView::setMapLevel(int level)
{
    m_curLevel=level;
    double len = MapUtility::sceneSize(m_curLevel);
    MapDataManager::instance()->setMapLevel(m_curLevel);
    setSceneRect(QRect(0, 0, len, len));
    scaleScene();
    updateOtherItemPos();
    emit mapLevelChanged(m_curLevel);
    emit mapScaleChanged(MapUtility::scaleValue(m_geoCoord.lat, m_curLevel));
    top->setPos(this->mapToScene(0,0));
}
void MapView::RepaintChart()//重绘地图
{

//    moveScene();
//    double len = MapUtility::sceneSize(m_curLevel);
//    MapDataManager::instance()->setMapLevel(m_curLevel);
//    setSceneRect(QRect(0, 0, len, len));
//    scaleScene();
//     qDebug()<<__FILE__<<Q_FUNC_INFO <<top->pos()<<"3";
    RefreshScene();
    top->update();
//    qDebug()<<__FILE__<<Q_FUNC_INFO <<top->pos()<<"4";
//    if(top!=nullptr)
//    {
//        top->setPos(this->mapToScene(0,0));
//    }
//    updateOtherItemPos();
//    top->setPos(this->mapToScene(0,0));

}

int MapView::ProjectLen(double len)
{
    return  MapUtility::scaleValue(MapUtility::latFromSceneY(height()/2,m_curLevel),m_curLevel);
}

void MapView::wheelEvent(QWheelEvent *event)
{
	m_scenePos = mapToScene(event->pos());
	m_offsetPos = mapFromScene(m_scenePos);

	bool change = false;
	if (event->delta() > 0 && m_curLevel < MAP_MAX_LEVEL - 1)
	{
		++m_curLevel;
		change = true;
	}
	else if (event->delta() < 0 && m_curLevel > MAP_MIN_LEVEL - 1)
	{
		--m_curLevel;
		change = true;
	}

	if (change)
	{
		QGraphicsView::wheelEvent(event);

		MapDataManager::instance()->setMapLevel(m_curLevel);
		double len = MapUtility::sceneSize(m_curLevel);
		setSceneRect(QRect(0, 0, len, len));
		scaleScene();
		updateOtherItemPos();
		emit mapLevelChanged(m_curLevel);
		emit mapScaleChanged(MapUtility::scaleValue(m_geoCoord.lat, m_curLevel));
        top->setPos(this->mapToScene(0,0));
	}
}

void MapView::mousePressEvent(QMouseEvent *event)
{
	setCursor(Qt::OpenHandCursor);
	m_mousePressed = true;
	m_lastPoint = event->pos();

	m_scenePos = mapToScene(event->pos());
	m_geoCoord = MapUtility::geoCoordFromScene(m_scenePos, m_curLevel);
    emit geoCoordChanged(m_geoCoord);
    emit geoCoord(m_geoCoord);

     qDebug() << "Mouse Press Latitude:" << m_geoCoord.lat << "Longitude:" << m_geoCoord.lon;

	QGraphicsView::mousePressEvent(event);
}

void MapView::mouseMoveEvent(QMouseEvent *event)
{
	if (m_mousePressed)
	{
		int offsetX = event->pos().x() - m_lastPoint.x();
		int offsetY = event->pos().y() - m_lastPoint.y();
		horizontalScrollBar()->setValue(horizontalScrollBar()->value() - offsetX);
		verticalScrollBar()->setValue(verticalScrollBar()->value() - offsetY);
		m_lastPoint = event->pos();

		moveScene();
	}
//qDebug()<<__FILE__<<Q_FUNC_INFO <<top->pos()<<"1";
    m_scenePos = mapToScene(event->pos());
    m_geoCoord = MapUtility::geoCoordFromScene(m_scenePos, m_curLevel);
    //emit geoCoordChanged(m_geoCoord);
    emit mapScaleChanged(MapUtility::scaleValue(m_geoCoord.lat, m_curLevel));


    top->setPos(this->mapToScene(0,0));
//qDebug()<<__FILE__<<Q_FUNC_INFO <<top->pos()<<"2";
    // 必须向上传递事件，否则无法围绕鼠标中心点缩放
    QGraphicsView::mouseMoveEvent(event);
}

void MapView::mouseReleaseEvent(QMouseEvent *event)
{
	setCursor(Qt::ArrowCursor);
	m_mousePressed = false;
    QGraphicsView::mouseReleaseEvent(event);
    top->setPos(this->mapToScene(0,0));
}
void MapView::RefreshScene()
{
    QList<TileCoord> tileCoordList = m_cacheItems.keys();
    QList<TileItem *> pixmapItems = m_cacheItems.values();
    for (TileItem *item : pixmapItems)
        m_scene->removeItem(item);
    m_cacheItems.clear();

    // 经纬度坐标转场景坐标、视图定位到鼠标中心
    QPointF scenePos = MapUtility::sceneCoordFromGeoCoord(m_geoCoord, m_curLevel);
//    horizontalScrollBar()->setValue(scenePos.x() - m_offsetPos.x());
//    verticalScrollBar()->setValue(scenePos.y() - m_offsetPos.y());

    // 视口宽度和高度
    int w = viewport()->width();
    int h = viewport()->height();
    // 瓦片像素点坐标、视口坐标
    QPointF pixelPos = MapUtility::tilePixelCoordFromScene(scenePos, m_curLevel);
    QPoint viewportPos = mapFromScene(scenePos);

    // 鼠标所在瓦片的四边 与 视口四边的距离
    int lPixel = viewportPos.x() - pixelPos.x();
    int rPixel = w - (viewportPos.x() + PIXMAP_SIZE - pixelPos.x());
    int tPixel = viewportPos.y() - pixelPos.y();
    int bPixel = h - (viewportPos.y() + PIXMAP_SIZE - pixelPos.y());
    // 计算鼠标所在瓦片的四边应该填充的完整图片数量、是否存在剩余像素
    int leftPixmapCount = lPixel / PIXMAP_SIZE;
    bool remainLeftPixel = lPixel % PIXMAP_SIZE;
    int rightPixmapCount = rPixel / PIXMAP_SIZE;
    bool remainRightPixel = rPixel % PIXMAP_SIZE;
    int topPixmapCount = tPixel / PIXMAP_SIZE;
    bool remainTopPixel = tPixel % PIXMAP_SIZE;
    int bottomPixmapCount = bPixel / PIXMAP_SIZE;
    bool remainBottomPixel = bPixel % PIXMAP_SIZE;

    // 计算呈现的瓦片地图左上角的瓦片坐标
    m_curTileCoord = MapUtility::tileCoordFromGeoCoord(m_geoCoord, m_curLevel);
    m_topLeftTileCoord.x = qMax(m_curTileCoord.x - leftPixmapCount, 0);
    m_topLeftTileCoord.y = qMax(m_curTileCoord.y - topPixmapCount, 0);
    if (remainLeftPixel && m_topLeftTileCoord.x > 0)
        m_topLeftTileCoord.x -= 1;
    if (remainTopPixel && m_topLeftTileCoord.y > 0)
        m_topLeftTileCoord.y -= 1;
    // 计算呈现的瓦片地图右下角的瓦片坐标
    int mapSideCount = MapUtility::mapSideCount(m_curLevel);
    m_bottomRightTileCoord.x = qMin(m_curTileCoord.x + rightPixmapCount, mapSideCount - 1);
    m_bottomRightTileCoord.y = qMin(m_curTileCoord.y + bottomPixmapCount, mapSideCount - 1);
    if (remainRightPixel && m_bottomRightTileCoord.x < mapSideCount - 1)
        m_bottomRightTileCoord.x += 1;
    if (remainBottomPixel && m_bottomRightTileCoord.y < mapSideCount - 1)
        m_bottomRightTileCoord.y += 1;

    QVector<TileCoord> vecTileCoord;
    for (int row = m_topLeftTileCoord.y; row <= m_bottomRightTileCoord.y; ++row)
    {
        for (int col = m_topLeftTileCoord.x; col <= m_bottomRightTileCoord.x; ++col)
        {
            vecTileCoord.append(TileCoord(col, row));
        }
    }

    // 调整缓冲区最大容量
    m_cacheItems.setMaxCost(vecTileCoord.size());

    if (NO_THREAD == m_loadType)
    {
        QString appPath = /*QApplication::applicationDirPath()*/"F:";
        QString dirPath = QString("%1/MapData/GaoDeMap/Map/MapPng/L0%2").arg(appPath).arg(m_curLevel + 1);
        for (TileCoord tc : vecTileCoord)
        {
            QString fileName = QString("%1/Map_%2-%3.png").arg(dirPath)
                .arg(QString::number(tc.y + 1).rightJustified(2, '0')).arg(QString::number(tc.x + 1).rightJustified(2, '0'));
            ////改为自己的瓦片地图
            fileName = QApplication::applicationDirPath() + QString("/tiles/%1/%2/%3.png").arg(m_curLevel + 1).arg(QString::number(tc.y + 1).rightJustified(2, '0')).arg(QString::number(tc.x + 1).rightJustified(2, '0'));
            fileName = QApplication::applicationDirPath() + QString("/tiles/3/6/3.png");
            fileName = QApplication::applicationDirPath() + QString("/tiles/%1/%2/%3.jpg").arg(m_curLevel).arg(QString::number(tc.x)).arg(QString::number(tc.y));
//			qDebug() << fileName;
            QPixmap pixmap(fileName);
            if (!pixmap.isNull())
            {
                ;
            }
            TileItem *item = new TileItem(pixmap, tc.x, tc.y);
            item->setPos(PIXMAP_SIZE * tc.x, PIXMAP_SIZE * tc.y);
            m_scene->addItem(item);
            m_cacheItems.enqueue(tc, item);
        }
    }
    else if (THREAD_IMMEDIATELY == m_loadType)
    {
        TileItemRunnable *tir = new TileItemRunnable(vecTileCoord, m_curLevel);
        connect(tir, &TileItemRunnable::itemLoaded, this, [&](TileItem *item, int level) {
            if (level != m_curLevel)
            {
                delete item;
                return;
            }
            item->setPos(PIXMAP_SIZE * item->x(), PIXMAP_SIZE * item->y());
            m_scene->addItem(item);
            m_cacheItems.enqueue(TileCoord(item->x(), item->y()), item);
        });
        QThreadPool::globalInstance()->start(tir);
    }
    else// THREAD_CACHE == m_loadType
    {
        TileItemAllRunnable *tir = new TileItemAllRunnable(vecTileCoord, m_curLevel);
        connect(tir, &TileItemAllRunnable::itemLoaded, this, [&](QList<TileItem *> items, int level) {
            if (level != m_curLevel)
            {
                qDeleteAll(items);
                return;
            }

            for (auto item : items)
            {
                item->setPos(PIXMAP_SIZE * item->x(), PIXMAP_SIZE * item->y());
                m_scene->addItem(item);
                m_cacheItems.enqueue(TileCoord(item->x(), item->y()), item);
            }
        });
        QThreadPool::globalInstance()->start(tir);
    }


    //showTileCoord();
    showGraticules();

    //qDebug() << "row = " << (m_bottomRightTileCoord.y - m_topLeftTileCoord.y + 1)
    //	<< "col = " << (m_bottomRightTileCoord.x - m_topLeftTileCoord.x + 1);
}
void MapView::scaleScene()
{
	QList<TileCoord> tileCoordList = m_cacheItems.keys();
	QList<TileItem *> pixmapItems = m_cacheItems.values();
	for (TileItem *item : pixmapItems)
		m_scene->removeItem(item);
	m_cacheItems.clear();

	// 经纬度坐标转场景坐标、视图定位到鼠标中心
	QPointF scenePos = MapUtility::sceneCoordFromGeoCoord(m_geoCoord, m_curLevel);
    horizontalScrollBar()->setValue(scenePos.x() - m_offsetPos.x());
    verticalScrollBar()->setValue(scenePos.y() - m_offsetPos.y());

	// 视口宽度和高度
	int w = viewport()->width();
	int h = viewport()->height();
	// 瓦片像素点坐标、视口坐标
	QPointF pixelPos = MapUtility::tilePixelCoordFromScene(scenePos, m_curLevel);
	QPoint viewportPos = mapFromScene(scenePos);

	// 鼠标所在瓦片的四边 与 视口四边的距离
	int lPixel = viewportPos.x() - pixelPos.x();
	int rPixel = w - (viewportPos.x() + PIXMAP_SIZE - pixelPos.x());
	int tPixel = viewportPos.y() - pixelPos.y();
	int bPixel = h - (viewportPos.y() + PIXMAP_SIZE - pixelPos.y());
	// 计算鼠标所在瓦片的四边应该填充的完整图片数量、是否存在剩余像素
	int leftPixmapCount = lPixel / PIXMAP_SIZE;
	bool remainLeftPixel = lPixel % PIXMAP_SIZE;
	int rightPixmapCount = rPixel / PIXMAP_SIZE;
	bool remainRightPixel = rPixel % PIXMAP_SIZE;
	int topPixmapCount = tPixel / PIXMAP_SIZE;
	bool remainTopPixel = tPixel % PIXMAP_SIZE;
	int bottomPixmapCount = bPixel / PIXMAP_SIZE;
	bool remainBottomPixel = bPixel % PIXMAP_SIZE;

	// 计算呈现的瓦片地图左上角的瓦片坐标
	m_curTileCoord = MapUtility::tileCoordFromGeoCoord(m_geoCoord, m_curLevel);
	m_topLeftTileCoord.x = qMax(m_curTileCoord.x - leftPixmapCount, 0);
	m_topLeftTileCoord.y = qMax(m_curTileCoord.y - topPixmapCount, 0);
	if (remainLeftPixel && m_topLeftTileCoord.x > 0)
		m_topLeftTileCoord.x -= 1;
	if (remainTopPixel && m_topLeftTileCoord.y > 0)
		m_topLeftTileCoord.y -= 1;
	// 计算呈现的瓦片地图右下角的瓦片坐标
	int mapSideCount = MapUtility::mapSideCount(m_curLevel);
	m_bottomRightTileCoord.x = qMin(m_curTileCoord.x + rightPixmapCount, mapSideCount - 1);
	m_bottomRightTileCoord.y = qMin(m_curTileCoord.y + bottomPixmapCount, mapSideCount - 1);
	if (remainRightPixel && m_bottomRightTileCoord.x < mapSideCount - 1)
		m_bottomRightTileCoord.x += 1;
	if (remainBottomPixel && m_bottomRightTileCoord.y < mapSideCount - 1)
		m_bottomRightTileCoord.y += 1;

	QVector<TileCoord> vecTileCoord;
	for (int row = m_topLeftTileCoord.y; row <= m_bottomRightTileCoord.y; ++row)
	{
		for (int col = m_topLeftTileCoord.x; col <= m_bottomRightTileCoord.x; ++col)
		{
			vecTileCoord.append(TileCoord(col, row));
		}
	}

	// 调整缓冲区最大容量
	m_cacheItems.setMaxCost(vecTileCoord.size());

	if (NO_THREAD == m_loadType)
	{
		QString appPath = /*QApplication::applicationDirPath()*/"F:";
		QString dirPath = QString("%1/MapData/GaoDeMap/Map/MapPng/L0%2").arg(appPath).arg(m_curLevel + 1);
		for (TileCoord tc : vecTileCoord)
		{
			QString fileName = QString("%1/Map_%2-%3.png").arg(dirPath)
				.arg(QString::number(tc.y + 1).rightJustified(2, '0')).arg(QString::number(tc.x + 1).rightJustified(2, '0'));
			////改为自己的瓦片地图
			fileName = QApplication::applicationDirPath() + QString("/tiles/%1/%2/%3.png").arg(m_curLevel + 1).arg(QString::number(tc.y + 1).rightJustified(2, '0')).arg(QString::number(tc.x + 1).rightJustified(2, '0'));
			fileName = QApplication::applicationDirPath() + QString("/tiles/3/6/3.png");
			fileName = QApplication::applicationDirPath() + QString("/tiles/%1/%2/%3.jpg").arg(m_curLevel).arg(QString::number(tc.x)).arg(QString::number(tc.y));
//			qDebug() << fileName;
			QPixmap pixmap(fileName);
			if (!pixmap.isNull())
			{
				;
			}
			TileItem *item = new TileItem(pixmap, tc.x, tc.y);
			item->setPos(PIXMAP_SIZE * tc.x, PIXMAP_SIZE * tc.y);
			m_scene->addItem(item);
			m_cacheItems.enqueue(tc, item);
		}
	}
	else if (THREAD_IMMEDIATELY == m_loadType)
	{
		TileItemRunnable *tir = new TileItemRunnable(vecTileCoord, m_curLevel);
		connect(tir, &TileItemRunnable::itemLoaded, this, [&](TileItem *item, int level) {
			if (level != m_curLevel)
			{
				delete item;
				return;
			}
			item->setPos(PIXMAP_SIZE * item->x(), PIXMAP_SIZE * item->y());
			m_scene->addItem(item);
			m_cacheItems.enqueue(TileCoord(item->x(), item->y()), item);
		});
		QThreadPool::globalInstance()->start(tir);
	}
	else// THREAD_CACHE == m_loadType
	{
		TileItemAllRunnable *tir = new TileItemAllRunnable(vecTileCoord, m_curLevel);
		connect(tir, &TileItemAllRunnable::itemLoaded, this, [&](QList<TileItem *> items, int level) {
			if (level != m_curLevel)
			{
				qDeleteAll(items);
				return;
			}

			for (auto item : items)
			{
				item->setPos(PIXMAP_SIZE * item->x(), PIXMAP_SIZE * item->y());
				m_scene->addItem(item);
				m_cacheItems.enqueue(TileCoord(item->x(), item->y()), item);
			}
		});
		QThreadPool::globalInstance()->start(tir);
	}


	//showTileCoord();
	showGraticules();

	//qDebug() << "row = " << (m_bottomRightTileCoord.y - m_topLeftTileCoord.y + 1)
	//	<< "col = " << (m_bottomRightTileCoord.x - m_topLeftTileCoord.x + 1);
}

void MapView::moveScene()
{
	QString appPath = /*QApplication::applicationDirPath()*/"F:";
	QString dirPath = QString("%1/MapData/GaoDeMap/Map/MapPng/L0%2").arg(appPath).arg(m_curLevel + 1);
	// 视口宽度和高度
	int vw = viewport()->width();
	int vh = viewport()->height();

	// 计算呈现的瓦片地图左上角的场景坐标和视口坐标、呈现的瓦片地图右下角的场景坐标和视口坐标
	QPoint topLeftScenePos(m_topLeftTileCoord.x * PIXMAP_SIZE, m_topLeftTileCoord.y * PIXMAP_SIZE);
	QPointF topLeftViewPos = mapFromScene(topLeftScenePos);
	QPoint bottomRightScenePos(m_bottomRightTileCoord.x * PIXMAP_SIZE, m_bottomRightTileCoord.y * PIXMAP_SIZE);
	QPointF bottomRightViewPos = mapFromScene(bottomRightScenePos);

	int mapSideCount = pow(2, m_curLevel);
	QVector<TileCoord> vecTileCoord;

	if (MapUtility::sceneSize(m_curLevel) > vw)
	{
		// 1、水平瓦片坐标控制：判断最左侧瓦片是否完全进入视口、最右侧瓦片是否完全离开视口
		if (topLeftViewPos.x() > 0)
		{
			int count = qCeil(topLeftViewPos.x() / PIXMAP_SIZE);	// 左侧进入视口瓦片数量
			int oldLeftTileCoordX = m_topLeftTileCoord.x;			// 保存原左侧瓦片坐标X
			m_topLeftTileCoord.x -= count;							// 更新现左侧瓦片坐标X
			if (m_topLeftTileCoord.x < 0)
				m_topLeftTileCoord.x = 0;

			// 增加从左侧进入视口的图片
			for (int row = m_topLeftTileCoord.y; row <= m_bottomRightTileCoord.y; ++row)
			{
				for (int col = m_topLeftTileCoord.x; col < oldLeftTileCoordX; ++col)
				{
					vecTileCoord.append(TileCoord(col, row));
				}
			}

			//qDebug() << "++判断最左侧瓦片是否完全进入视口 " << (m_bottomRightTileCoord.y - m_topLeftTileCoord.y + 1) << (oldLeftTileCoordX - m_topLeftTileCoord.x);
		}
		if (bottomRightViewPos.x() > vw)
		{
			int count = qFloor((bottomRightViewPos.x() - vw) / PIXMAP_SIZE) + 1;	// 右侧离开视口瓦片数量
			int oldRightTileCoordX = m_bottomRightTileCoord.x;					// 保存原右侧瓦片坐标X
			m_bottomRightTileCoord.x -= count;									// 更新现右侧瓦片坐标X
			if (m_bottomRightTileCoord.x < 0)
				m_bottomRightTileCoord.x = 0;

			// 删除从右侧离开视口的图片
			for (int row = m_topLeftTileCoord.y; row <= m_bottomRightTileCoord.y; ++row)
			{
				for (int col = oldRightTileCoordX; col > m_bottomRightTileCoord.x; --col)
				{
					TileCoord tc(col, row);
					TileItem *item = m_cacheItems.take(tc);
                    if(item!=NULL)
					m_scene->removeItem(item);
					delete item;
				}
			}

			//qDebug() << "--最右侧瓦片是否完全离开视口 " << (m_bottomRightTileCoord.y - m_topLeftTileCoord.y + 1) << (oldRightTileCoordX - m_bottomRightTileCoord.x);
		}

		// 2、水平瓦片坐标控制：判断最右侧瓦片是否完全进入视口、最左侧瓦片是否完全离开视口
		if (bottomRightViewPos.x() + 255 < vw)
		{
			int count = qCeil((vw - (bottomRightViewPos.x() + 255)) / PIXMAP_SIZE);	// 右侧进入视口瓦片数量
			int oldRightTileCoordX = m_bottomRightTileCoord.x;						// 保存原右侧瓦片坐标X
			m_bottomRightTileCoord.x += count;										// 保存现右侧瓦片坐标X
			if (m_bottomRightTileCoord.x >= mapSideCount)
				m_bottomRightTileCoord.x = mapSideCount - 1;

			// 增加从右侧进入视口的图片
			for (int row = m_topLeftTileCoord.y; row <= m_bottomRightTileCoord.y; ++row)
			{
				for (int col = m_bottomRightTileCoord.x; col > oldRightTileCoordX; --col)
				{
					vecTileCoord.append(TileCoord(col, row));
				}
			}

			//qDebug() << "++判断最右侧瓦片是否完全进入视口 " << (m_bottomRightTileCoord.y - m_topLeftTileCoord.y + 1) << (m_bottomRightTileCoord.x - oldRightTileCoordX);
		}

		if (topLeftViewPos.x() + 255 < 0)
		{
			int count = qFloor(fabs(topLeftViewPos.x()) / PIXMAP_SIZE);	// 左侧离开视口瓦片数量
			int oldLeftTileCoordX = m_topLeftTileCoord.x;				// 保存原左侧瓦片坐标X
			m_topLeftTileCoord.x += count;								// 保存现左侧瓦片坐标X
			if (m_topLeftTileCoord.x >= mapSideCount)
				m_topLeftTileCoord.x = mapSideCount - 1;

			// 删除从左侧离开视口的图片
			for (int row = m_topLeftTileCoord.y; row <= m_bottomRightTileCoord.y; ++row)
			{
				for (int col = oldLeftTileCoordX; col < m_topLeftTileCoord.x; ++col)
				{
					TileCoord tc(col, row);
					TileItem *item = m_cacheItems.take(tc);
                    if(item!=NULL)
					m_scene->removeItem(item);
					delete item;
				}
			}

			//qDebug() << "--最左侧瓦片是否完全离开视口 " << (m_bottomRightTileCoord.y - m_topLeftTileCoord.y + 1) << (m_topLeftTileCoord.x - oldLeftTileCoordX);
		}
	}

	if (MapUtility::sceneSize(m_curLevel) > vh)
	{
		// 3、垂直瓦片坐标控制：判断最上侧瓦片是否完全进入视口，最下侧瓦片是否完全离开视口
		if (topLeftViewPos.y() > 0)
		{
			int count = qCeil(topLeftViewPos.y() / PIXMAP_SIZE);	// 上侧进入视口瓦片数量
			int oldTopTileCoordY = m_topLeftTileCoord.y;			// 保存原上侧瓦片坐标Y
			m_topLeftTileCoord.y -= count;							// 保存现上侧瓦片坐标Y
			if (m_topLeftTileCoord.y < 0)
				m_topLeftTileCoord.y = 0;

			// 增加从上侧进入视口的图片
			for (int row = m_topLeftTileCoord.y; row < oldTopTileCoordY; ++row)
			{
				for (int col = m_topLeftTileCoord.x; col <= m_bottomRightTileCoord.x; ++col)
				{
					vecTileCoord.append(TileCoord(col, row));
				}
			}

			//qDebug() << "++判断最上侧瓦片是否完全进入视口 " << (oldTopTileCoordY - m_topLeftTileCoord.y + 1) << (m_bottomRightTileCoord.x - m_topLeftTileCoord.x + 1);
		}

		if (bottomRightViewPos.y() > vh)
		{
			int count = qFloor((bottomRightViewPos.y() - vh) / PIXMAP_SIZE) + 1;	// 下侧离开视口瓦片数量
			int oldBottomTileCoordY = m_bottomRightTileCoord.y;					// 保存原下侧瓦片坐标Y
			m_bottomRightTileCoord.y -= count;									// 保存现下侧瓦片坐标Y
			if (m_bottomRightTileCoord.y < 0)
				m_bottomRightTileCoord.y = 0;

			// 删除从下侧离开视口的图片
			for (int row = oldBottomTileCoordY; row > m_bottomRightTileCoord.y; --row)
			{
				for (int col = m_topLeftTileCoord.x; col <= m_bottomRightTileCoord.x; ++col)
				{
					TileCoord tc(col, row);
					TileItem *item = m_cacheItems.take(tc);
                    if(item!=NULL)
					m_scene->removeItem(item);
					delete item;
				}
			}

			//qDebug() << "--最下侧瓦片是否完全离开视口 " << (oldBottomTileCoordY - m_bottomRightTileCoord.y) << (m_bottomRightTileCoord.x - m_topLeftTileCoord.x + 1);
		}

		// 4、垂直瓦片坐标控制：判断最下侧瓦片是否完全进入视口，最上侧瓦片是否完全离开视口
		if (bottomRightViewPos.y() + 255 < vh)
		{
			int count = qCeil((vh - (bottomRightViewPos.y() + 255)) / PIXMAP_SIZE);	// 下侧进入视口瓦片数量
			int oldBottomTileCoordY = m_bottomRightTileCoord.y;						// 保存原下侧瓦片坐标Y
			m_bottomRightTileCoord.y += count;										// 保存现下侧瓦片坐标Y
			if (m_bottomRightTileCoord.y >= mapSideCount)
				m_bottomRightTileCoord.y = mapSideCount - 1;

			// 增加从下侧进入视口的图片
			for (int row = m_bottomRightTileCoord.y; row > oldBottomTileCoordY; --row)
			{
				for (int col = m_topLeftTileCoord.x; col <= m_bottomRightTileCoord.x; ++col)
				{
					vecTileCoord.append(TileCoord(col, row));
				}
			}

			//qDebug() << "++判断最下侧瓦片是否完全进入视口 " << (m_bottomRightTileCoord.y - oldBottomTileCoordY) << (m_bottomRightTileCoord.x - m_topLeftTileCoord.x + 1);
		}

		if (topLeftViewPos.y() + 255 < 0)
		{
			int count = qFloor(fabs(topLeftViewPos.y()) / PIXMAP_SIZE);	// 上侧离开视口瓦片数量
			int oldTopTileCoordY = m_topLeftTileCoord.y;				// 保存原上侧瓦片坐标Y
			m_topLeftTileCoord.y += count;								// 保存现上侧瓦片坐标Y
			if (m_topLeftTileCoord.y >= mapSideCount)
				m_topLeftTileCoord.y = mapSideCount - 1;

			// 删除从上侧离开视口的图片
			for (int row = oldTopTileCoordY; row < m_topLeftTileCoord.y; ++row)
			{
				for (int col = m_topLeftTileCoord.x; col <= m_bottomRightTileCoord.x; ++col)
				{
					TileCoord tc(col, row);
					TileItem *item = m_cacheItems.take(tc);
                    if(item!=NULL)
					m_scene->removeItem(item);
					delete item;
				}
			}

			//qDebug() << "--最上侧瓦片是否完全离开视口 " << (m_topLeftTileCoord.y - oldTopTileCoordY) << (m_bottomRightTileCoord.x - m_topLeftTileCoord.x + 1);
		}
	}

	//showTileCoord();
	showGraticules();

	if (vecTileCoord.size() == 0)
		return;

	// 调整缓冲区最大容量
	m_cacheItems.setMaxCost(tileCount());

	if (NO_THREAD == m_loadType)
	{
		QString appPath = /*QApplication::applicationDirPath()*/"F:";
		QString dirPath = QString("%1/MapData/GaoDeMap/Map/MapPng/L0%2").arg(appPath).arg(m_curLevel + 1);
		
		for (TileCoord tc : vecTileCoord)
		{
			QString fileName = QString("%1/Map_%2-%3.png").arg(dirPath)
				.arg(QString::number(tc.y + 1).rightJustified(2, '0')).arg(QString::number(tc.x + 1).rightJustified(2, '0'));
			////改为自己的瓦片地图
			//fileName=QApplication::applicationDirPath() + QString("/tiles/%1/%2/%3.png").arg(m_curLevel + 1).arg(QString::number(tc.y + 1).rightJustified(2, '0')).arg(QString::number(tc.x + 1).rightJustified(2, '0'));
			fileName = QApplication::applicationDirPath() + QString("/tiles/%1/%2/%3.jpg").arg(m_curLevel).arg(QString::number(tc.x)).arg(QString::number(tc.y));
			QPixmap pixmap(fileName);
//			qDebug() << fileName;
			if (!pixmap.isNull())
			{
				;
			}
			TileItem *item = new TileItem(pixmap, tc.x, tc.y);
			item->setPos(PIXMAP_SIZE * tc.x, PIXMAP_SIZE * tc.y);
			m_scene->addItem(item);
			m_cacheItems.enqueue(tc, item);
		}
	}
	else if (THREAD_IMMEDIATELY == m_loadType)
	{
		TileItemRunnable *tir = new TileItemRunnable(vecTileCoord, m_curLevel);
		connect(tir, &TileItemRunnable::itemLoaded, this, [&](TileItem *item, int level) {
			int tileX(item->x()), tileY(item->y());
			if (tileX < m_topLeftTileCoord.x || tileX > m_bottomRightTileCoord.x || tileY < m_topLeftTileCoord.y || tileY > m_bottomRightTileCoord.y)
			{
				delete item;
				return;
			}

			item->setPos(PIXMAP_SIZE * tileX, PIXMAP_SIZE * tileY);
			m_scene->addItem(item);
			m_cacheItems.enqueue(TileCoord(tileX, tileY), item);
		});
		QThreadPool::globalInstance()->start(tir);
	}
	else// THREAD_CACHE == m_loadType
	{
		TileItemAllRunnable *tir = new TileItemAllRunnable(vecTileCoord, m_curLevel);
		connect(tir, &TileItemAllRunnable::itemLoaded, this, [&](QList<TileItem *> items, int level) {
			for (auto item : items)
			{
				TileCoord tc(item->x(), item->y());

				// 删除不在当前视口范围内的瓦片
				if (tc.x < m_topLeftTileCoord.x || tc.x > m_bottomRightTileCoord.x || tc.y < m_topLeftTileCoord.y || tc.y > m_bottomRightTileCoord.y)
				{
					delete item;
					continue;
				}

				// 删除当前视口已存在的瓦片
				if (m_cacheItems.contains(tc))
				{
					delete item;
					continue;
				}

				item->setPos(PIXMAP_SIZE * item->x(), PIXMAP_SIZE * item->y());
				m_scene->addItem(item);
				m_cacheItems.enqueue(TileCoord(item->x(), item->y()), item);
			}
		});
		QThreadPool::globalInstance()->start(tir);
	}
}

void MapView::showTileCoord()
{
	for (int i = 0; i < m_vecGridItems.count(); ++i)
		m_scene->removeItem(m_vecGridItems[i]);
	qDeleteAll(m_vecGridItems);
	m_vecGridItems.clear();

	// 绘制横线
	for (int row = m_topLeftTileCoord.y; row <= m_bottomRightTileCoord.y + 1; ++row)
	{
		QGraphicsLineItem *item = m_scene->addLine(m_topLeftTileCoord.x * PIXMAP_SIZE, row * PIXMAP_SIZE, (m_bottomRightTileCoord.x + 1) * PIXMAP_SIZE, row * PIXMAP_SIZE);
        item->setPen(QPen(Qt::red, 1));////////////////////////////////////////
		item->setZValue(50);
		m_vecGridItems.append(item);
	}
	// 绘制纵线
	for (int col = m_topLeftTileCoord.x; col <= m_bottomRightTileCoord.x + 1; ++col)
	{
		QGraphicsLineItem *item = m_scene->addLine(col * PIXMAP_SIZE, m_topLeftTileCoord.y * PIXMAP_SIZE, col * PIXMAP_SIZE, (m_bottomRightTileCoord.y + 1) * PIXMAP_SIZE);
        item->setPen(QPen(Qt::red, 1));////////////////////////////////////////////
		item->setZValue(50);
		m_vecGridItems.append(item);
	}
}

void MapView::showGraticules()
{
	for (int i = 0; i < m_vecGraticulesItems.count(); ++i)
		m_scene->removeItem(m_vecGraticulesItems[i]);
	qDeleteAll(m_vecGraticulesItems);
	m_vecGraticulesItems.clear();

	for (int i = 0; i < m_vecGraticulesTextItems.count(); ++i)
		m_scene->removeItem(m_vecGraticulesTextItems[i]);
	qDeleteAll(m_vecGraticulesTextItems);
	m_vecGraticulesTextItems.clear();

	// 计算等分像素后的经纬度步长
	int gridCount = MapUtility::graticulesGridCount(m_curLevel);
	int mapSideCount = MapUtility::mapSideCount(m_curLevel);
	double perLon = PIXMAP_SIZE * mapSideCount * 1.0 / gridCount;
	double perLat = perLon;

	// 计算呈现的瓦片地图左上角和右下角的场景坐标
	QPoint topLeftScenePos(m_topLeftTileCoord.x * PIXMAP_SIZE, m_topLeftTileCoord.y * PIXMAP_SIZE);
	QPoint bottomRightScenePos((m_bottomRightTileCoord.x + 1) * PIXMAP_SIZE, (m_bottomRightTileCoord.y + 1) * PIXMAP_SIZE);
	// 计算经纬线覆盖范围，此处采用的逻辑是经纬网覆盖区域>=呈现的瓦片地图区域
	int leftGridIndex = qFloor(topLeftScenePos.x() / perLon);
	int rightGridIndex = qCeil(bottomRightScenePos.x() / perLon);
	int topGridIndex = qFloor(topLeftScenePos.y() / perLat);
	int bottomGridIndex = qCeil(bottomRightScenePos.y() / perLat);
	if (leftGridIndex < 0)
		leftGridIndex = 0;
	if (rightGridIndex > gridCount)
		rightGridIndex = gridCount;
	if (topGridIndex < 0)
		topGridIndex = 0;
	if (bottomGridIndex > gridCount)
		bottomGridIndex = gridCount;

	// 视口宽度和高度
	int vw = viewport()->width();
	int vh = viewport()->height();
	// 场景宽度和高度
	int sw = MapUtility::sceneSize(m_curLevel);
	int sh = sw;
	// 视口右下角对应场景坐标
	QPointF bottomRightViewToScenePos = mapToScene(viewport()->rect().bottomRight());
	// 经纬网线条颜色、文本颜色
    QColor gridLineColor(255, 100, 70);
	QColor textColor(Qt::white);

	// 绘制经纬网：纬度线
	for (int row = topGridIndex; row <= bottomGridIndex; ++row)
	{
		// 纬度线
		double sceneY = row * perLat;
		QGraphicsLineItem *item = m_scene->addLine(topLeftScenePos.x(), sceneY, bottomRightScenePos.x(), sceneY);
		item->setPen(QPen(gridLineColor, 1, Qt::DotLine));
		item->setZValue(50);
		m_vecGraticulesItems.append(item);
		// 纬度文本
		double lat = MapUtility::latFromSceneY(sceneY, m_curLevel);
        GraticuleTextItem *textItem = new GraticuleTextItem(CommonUtility::convertToDMSLatSymbol(lat),GridFontPixSize);
		m_scene->addItem(textItem);
		// 调整文本位置
		QRectF textBoundingRect = textItem->boundingRect();
		int sceneX = sw <= vw ? bottomRightScenePos.x() : bottomRightViewToScenePos.x();
		textItem->setPos(sceneX - textItem->boundingRect().width(), sceneY - textBoundingRect.height() / 2);
		textItem->setZValue(50);
		m_vecGraticulesTextItems.append(textItem);
	}

	// 绘制经纬网：经度线
	for (int col = leftGridIndex; col <= rightGridIndex; ++col)
	{
		// 经度线
		double sceneX = col * perLon;
		QGraphicsLineItem *item = m_scene->addLine(sceneX, topLeftScenePos.y(), sceneX, bottomRightScenePos.y());
		item->setPen(QPen(gridLineColor, 1, Qt::DotLine));
		item->setZValue(50);
		m_vecGraticulesItems.append(item);
		// 经度文本
		double lon = MapUtility::lonFromSceneX(sceneX, m_curLevel);
        GraticuleTextItem *textItem = new GraticuleTextItem(CommonUtility::convertToDMSLonSymbol(lon),GridFontPixSize);
		m_scene->addItem(textItem);
		// 调整文本位置
		QRectF textBoundingRect = textItem->boundingRect();
		int sceneY = sh <= vh ? bottomRightScenePos.y() : bottomRightViewToScenePos.y();
		textItem->setPos(sceneX - textBoundingRect.width() / 2, sceneY - textItem->boundingRect().height());
		textItem->setZValue(50);
		m_vecGraticulesTextItems.append(textItem);
	}
}

void MapView::updateOtherItemPos()
{
	for (int i = 0; i < m_otherItem.count(); ++i)
	{
        AbstractGeoItem *item = (AbstractGeoItem *)m_otherItem[i];
		item->updateGeoPos();
        item->update();
    }
}

int MapView::tileCount()
{
	return (m_bottomRightTileCoord.y - m_topLeftTileCoord.y + 1) * (m_bottomRightTileCoord.x - m_topLeftTileCoord.x + 1);
}
