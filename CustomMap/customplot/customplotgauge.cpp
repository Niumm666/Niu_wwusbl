#include "customplotgauge.h"

CustomPlotGauge::CustomPlotGauge(QCustomPlot *parentPlot) : QCPItemRect(parentPlot)
{

}

void CustomPlotGauge::draw(QCPPainter *painter)
{
    //获取整个画布区域
#ifdef qcustomplot_v1
    QRectF rect = QRectF(topLeft->pixelPoint(), bottomRight->pixelPoint());
#else
    QRectF rect = QRectF(topLeft->pixelPosition(), bottomRight->pixelPosition());
#endif

    QPen pen;
    pen.setWidth(2);
    painter->setBrush(Qt::NoBrush);

    //计算居中正方形区域
    float size = qMin(rect.width(), rect.height());
    float offset = float(rect.width() - size) / 2;
    QRectF rect2(rect.x() + offset, rect.y(), size, size);
    //qDebug() << rect << rect2;

    //长方形
    pen.setColor("#32B9CF");
    painter->setPen(pen);
    painter->drawRect(rect);

    //正方形
    pen.setColor("#FD8B28");
    painter->setPen(pen);
    painter->drawRect(rect2);

    //椭圆形
    pen.setColor("#E55248");
    painter->setPen(pen);
    painter->drawEllipse(rect);

    //圆形
    pen.setColor("#753775");
    painter->setPen(pen);
    painter->drawEllipse(rect2);

    //刻度尺
    pen.setColor("#FFFFFF");
    pen.setCapStyle(Qt::RoundCap);
    painter->setPen(pen);
}

void CustomPlotGauge::setRect(const QPointF &p1, const QPointF &p2)
{
    this->topLeft->setCoords(p1.x(), p1.y());
    this->bottomRight->setCoords(p2.x(), p2.y());
}
