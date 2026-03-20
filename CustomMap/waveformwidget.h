#ifndef WAVEFORMWIDGET_H
#define WAVEFORMWIDGET_H

#include <QWidget>
#include "qcustomplot.h"
#include "acousticdatastruct.h"

namespace Ui {
class WaveformWidget;
}

class WaveformWidget : public QWidget
{
    Q_OBJECT

public:
    explicit WaveformWidget(QWidget *parent = nullptr);
    ~WaveformWidget();

    void initCustomPlot();


private slots:
    void onChannelSwitchButtonClicked();
    void onChannelSwitchButtonClicked_2();
    void onChannelSwitchButtonClicked_3();
    void onChannelSwitchButtonClicked_4();
public slots:
    void displayWaveform(int channelNumber, const ChannelData &data);
private:
    Ui::WaveformWidget *ui;
    QVector<QVector<double>>   m_alldata;//用于曲线

    QCPGraph *pGraph1;
    QCPGraph *pGraph2;
    QCPGraph *pGraph3;
    QCPGraph *pGraph4;
    QCPGraph *pGraph5;
    QCPGraph *pGraph6;
    QCPGraph *pGraph7;
    QCPGraph *pGraph8;
    //int currentChannel;  // 用于跟踪当前显示的通道
    int currentChannel;
signals:
    void  ststu2(const QString& status);

public:
    static QVector<QColor> m_lineColor;//所有的线数据
    static QVector<bool>   m_lineDisplayState;//所有的线显示状态
    static int m_changle;//当前通道数
};

#endif // WAVEFORMWIDGET_H
