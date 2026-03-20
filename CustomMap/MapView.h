#pragma once
#include <QGraphicsView>
#include <QMap>
#include <QCache>
#include "../DataStruct/GeoData.h"
#include "../Utility/TileItemCache.h"
#include "../maplibglobal.h"
#include "../Item/topitem.h"
#include "../Utility/MapUtility.h"


class MapScene;
class TileItem;
class QGraphicsLineItem;
class QGraphicsTextItem;

class MAPLIB_LIB_DECL MapView : public QGraphicsView
{
	Q_OBJECT

public:
	enum LoadType
	{
		NO_THREAD,			// 主线程加载
		THREAD_IMMEDIATELY,	// 线程加载，瓦片依次加载
		THREAD_CACHE,		// 线程加载，瓦片缓存后一次性加载
	};

	MapView(QWidget *parent = nullptr);
	~MapView();

	// 初始化
	void initMap();
	// 图片数量（测试用）
    int pixmapCount();



	// 经纬度坐标转屏幕坐标
	QPointF screenFromGeoCoord(GeoCoord geoCoord);
	// 屏幕坐标转经纬度坐标
	GeoCoord geoCoordFromScreen(QPoint screenPos);
    //将指定坐标放在屏幕中心位置
    void setCenterCoord(GeoCoord geoCoord);
    //指定地图等级
    void setMapLevel(int level);
    //强制绘制地图
    void RepaintChart();
    //计算两经纬度之间的距离和角度

    //两经纬度距离转屏幕像素return 米/像素
    int ProjectLen(double len);
    //topitem
    topitem* GetTopItem(){return top;}
    bool inited=0;
    //设置地图最小层次
    void SetMinLevel(int level){MAP_MIN_LEVEL=level;}
    //设置地图最大层次
    void SetMaxLevel(int level){MAP_MAX_LEVEL=level;}
    //设置网格线数量倍数，倍数越大网格越密集
    void SetGridFold(double gridflod){MapUtility::SetGridFold(gridflod);}
    //设置网格线经纬度文字大小
    void SetGridFontSize(int size){GridFontPixSize=size;}
protected:
	virtual void wheelEvent(QWheelEvent *event) override;
	void mousePressEvent(QMouseEvent *event) override;
	void mouseMoveEvent(QMouseEvent *event) override;
	void mouseReleaseEvent(QMouseEvent *event) override;
private:
        void RefreshScene();
	void scaleScene();
	void moveScene();
	void showTileCoord();
	void showGraticules();
	void updateOtherItemPos();
	int tileCount();

signals:
	void geoCoordChanged(const GeoCoord &geoCoord);
	void mapLevelChanged(int level);
	void mapScaleChanged(int scale);
    void PaintChartAfter(QPainter *painter);
    void geoCoord(const GeoCoord& geoCoord);


private:
	LoadType m_loadType;	// 地图加载方式

	MapScene *m_scene;
	bool m_mousePressed;	// 鼠标是否按下
	QPoint m_lastPoint;		// 鼠标按下处坐标

	int m_curLevel;
	QPointF m_scenePos;
	GeoCoord m_geoCoord;
	QPointF m_offsetPos;

	TileCoord m_curTileCoord;
	TileCoord m_topLeftTileCoord;
	TileCoord m_bottomRightTileCoord;

	TileItemCache<TileCoord, TileItem *> m_cacheItems;
	QVector<QGraphicsLineItem *> m_vecGridItems;
	QVector<QGraphicsLineItem *> m_vecGraticulesItems;
	QVector<QGraphicsTextItem *> m_vecGraticulesTextItems;

	QList<QGraphicsItem *> m_otherItem;


    topitem *top{nullptr};//

    int MAP_MIN_LEVEL=15;
    int MAP_MAX_LEVEL=21;
    int GridFontPixSize=10;
};

