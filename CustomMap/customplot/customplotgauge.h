#ifndef CUSTOMPLOTGAUGE_H
#define CUSTOMPLOTGAUGE_H

#include "customplothead.h"

//自定义形状-仪表盘
class CustomPlotGauge : public QCPItemRect
{
    Q_OBJECT
public:
    explicit CustomPlotGauge(QCustomPlot *parentPlot);

protected:
    void draw(QCPPainter *painter);

public Q_SLOTS:
    //设置区域
    void setRect(const QPointF &p1, const QPointF &p2);
};

#endif // CUSTOMPLOTGAUGE_H
