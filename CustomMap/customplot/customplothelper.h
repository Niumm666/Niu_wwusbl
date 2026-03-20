#ifndef CUSTOMPLOTHELPER_H
#define CUSTOMPLOTHELPER_H

#include "customplothead.h"
class CustomPlot;

class CustomPlotHelper
{
public:
    //获取内置颜色集合
    static lcolor colors;
    static lcolor getColorList();
    static QStringList getColorNames();

    //从数据坐标中取出XY轴范围值 offset为偏移值
    static void getRange(const vpoint &points, double &minX, double &maxX, double &minY, double &maxY, double offset = 0);
    //从多个数组中取出最大值
    static double getMaxValue(const lvdouble &values);
    //从多个数组中取出和最大值
    static double getMaxValue2(const lvdouble &values);

    //设置画布背景颜色形成面积图
    static void setGraphBrush(QCPGraph *graph, const QColor &color, int type);
    static void setGraphBrush(QPainter *painter, const QColor &color, int type);
    static void setGraphBrush(QCPGraph *graph, QPainter *painter, const QColor &color, int type);
};

#endif // CUSTOMPLOTHELPER_H
