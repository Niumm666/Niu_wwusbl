#ifndef DISPLAYWORK_H
#define DISPLAYWORK_H

#include <QWidget>
#include "waveformwidget.h"
#include "tcpclient.h"
#include <QWidget>
#include "qcustomplot.h"
#include "acousticdatastruct.h"

namespace Ui {
class displaywork;
}

class displaywork : public QWidget
{
    Q_OBJECT

public:
    explicit displaywork(QWidget *parent = nullptr);
    ~displaywork();
    displaywork *displayWorkDialog;
    void initCustomPlot_dis();
    QThread dataThread;
    int range;

private slots:
    void openAndDisplayDatFile();
    void onTimeout();//
    void on_pushButton_2_clicked();

public slots:
    void displayDatFile(const QString& filePath);
    //void openAndDisplayDatFile();
    void handleData_dis(const QByteArray &data);
    void displayWaveform_dis(int channelNumber, const ChannelData &data);
    void clearPreviousWaveform();
    double attitudetime(const QByteArray &data);
    void processChannels(const QVector<QVector<int>>& channelData, int valuesPerChannel);
    void ceju_11(const QVector<int>& channelData, int valuesPerChannel, int channelNumber, QVector<double>& threadTrans1Time, std::mutex& mutex);

    void saveTimeDelayToFile(int channelNumber, double time_de);

    void yourFunction_02(double time_de, int channelNumber);
    void yourFunction_10(double time_de, int channelNumber);

    void yourFunction_06(double time_de, int channelNumber);
    void yourFunction_03(double time_de, int channelNumber);







signals:
         //void sigData(int, ChannelData);
    void sigData(int channelNumber, const ChannelData &data);
    void dataProcessingFinished();
    void  ststu5(const QString& status);

private:
    Ui::displaywork *ui;
    WaveformWidget* waveformWidget;
    //TcpClient *m_pTcpSocket;
    QVector<QVector<double>>   alldata;//用于曲线
    QList<ParsedData> parsedDataList;
    QCPGraph *pGraph1;
    QCPGraph *pGraph2;
    QCPGraph *pGraph3;
    QCPGraph *pGraph4;
    QCPGraph *pGraph5;
    QCPGraph *pGraph6;
    QCPGraph *pGraph7;
    QCPGraph *pGraph8;
    double lastPointKey;
    QString currentFilePath;
    QTimer *m_testTimer;
    displaywork *m_displaywork;
    QFile *m_file;  // 替换为您的文件路径
    QTimer* sleepTimer;
    static int dataIndex;  // 用于跟踪数据索引的变量
    signal_processing mySignalProcessor;
    QByteArray tcpbuffer;
    ChannelData channelDataObject;
    WaveformWidget *m_WaveformWidget;
    QString timestamp;

    //GOLD2①
    int gold_1[64] = { -1,-1,-1,-1,1,-1,1,1,-1,1,-1,1,1,-1,1,-1,1,1,-1,-1,1,-1,1,-1,1,1,1,-1,-1,1,-1,-1,-1,-1,-1,1,1,-1,-1,1,-1,1,-1,1,-1,1,-1,1,1,1,1,1,-1,1,1,-1,-1,1,1,1,1,-1,-1,0 };
    //GOLD2②
    int gold_2[64] = { 1,1,-1,-1,1,1,1,-1,-1,1,1,-1,-1,1,1,1,1,1,-1,1,-1,1,1,-1,-1,1,1,1,-1,-1,1,-1,1,1,1,1,-1,1,-1,1,1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,-1,1,1,1,-1,-1,1,-1,1,1,-1,-1,0 };
    //GOLD3③
    int gold_3[64] = { 1,-1,1,-1,1,-1,-1,-1,1,1,-1,-1,1,-1,-1,-1,-1,-1,-1,1,-1,1,1,1,-1,1,1,1,1,1,1,-1,1,-1,1,-1,-1,1,1,-1,-1,1,-1,1,-1,-1,-1,1,1,1,-1,-1,-1,1,1,1,-1,-1,1,1,-1,1,1,0 };
    //GOLD3④   4hao和8号huan
    int gold_8[64]= { 1,1,-1,-1,-1,1,1,-1,-1,-1,-1,-1,-1,1,-1,1,-1,1,-1,-1,1,-1,-1,-1,1,1,1,1,1,1,-1,-1,1,-1,1,1,1,1,1,-1,1,1,1,1,-1,1,1,-1,-1,1,1,-1,-1,1,-1,-1,1,-1,1,-1,-1,1,-1,0};
    //GOLD⑤
    int gold_5[64] = {1,1,-1,-1,1,-1,1,-1,-1,1,-1,1,-1,1,1,-1,1,-1,-1,1,1,-1,-1,1,-1,-1,1,1,-1,1,-1,1,1,1,-1,1,-1,-1,-1,-1,-1,-1,1,1,1,-1,1,1,-1,-1,1,1,1,-1,1,1,-1,-1,1,-1,-1,1,1,0 };
    //GOLD⑥
    int gold_6[64] ={ -1,1,1,-1,1,-1,-1,1,1,1,-1,-1,-1,1,-1,-1,-1,1,-1,-1,-1,1,-1,-1,1,-1,1,-1,1,1,1,1,-1,1,1,-1,1,1,1,1,-1,-1,1,1,1,1,1,1,-1,-1,-1,-1,1,-1,1,-1,-1,1,1,-1,1,-1,-1,0 };
    //GOLD3⑦
    int gold_7[64] = { 1,-1,1,-1,1,-1,-1,-1,1,1,-1,-1,1,-1,-1,-1,-1,-1,-1,1,-1,1,1,1,-1,1,1,1,1,1,1,-1,1,-1,1,-1,-1,1,1,-1,-1,1,-1,1,-1,-1,-1,1,1,1,-1,-1,-1,1,1,1,-1,-1,1,1,-1,1,1 ,0};
    //GOLD3⑧
    int gold_4[64] = { 1,1,1,1,1,1,1,1,-1,-1,1,-1,1,-1,-1,-1,1,-1,-1,1,-1,-1,-1,1,-1,1,-1,1,-1,1,1,1,-1,1,-1,-1,1,1,1,-1,1,-1,1,1,-1,1,-1,1,-1,1,1,1,-1,-1,-1,-1,-1,1,-1,1,-1,-1,-1,0};
    //GOLD3⑨
    int gold_9[64] = { 1,1,1,1,1,-1,1,1,-1,-1,-1,1,1,-1,-1,1,1,1,-1,1,1,1,1,-1,-1,-1,-1,1,-1,-1,-1,-1,-1,1,1,-1,1,-1,1,1,-1,-1,-1,-1,1,1,1,-1,-1,1,-1,-1,-1,1,-1,1,-1,-1,1,-1,1,1,1 ,0};
    //Gold⑩
    int gold_10[64] ={ -1,-1,1,1,1,1,1,-1,-1,-1,1,-1,-1,1,-1,-1,1,1,-1,-1,-1,-1,1,-1,1,-1,-1,-1,-1,1,1,-1,1,-1,-1,-1,-1,1,1,1,1,1,-1,1,1,-1,1,1,1,-1,1,1,1,1,-1,1,-1,-1,-1,-1,1,1,1 ,0};

    unsigned int goldValue;
    static double Trans2_Time[8];//一号应答器的时延
    static double Trans3_Time[8];
    static double Trans6_Time[8];
    static double Trans10_Time[8];
bool m_stopReading; // 标志变量，表示是否停止读取
public:
    static QVector<QColor> lineColor;//所有的线数据
    static QVector<bool>   lineDisplayState;//所有的线显示状态
    static int changle;//当前通道数



};

#endif // DISPLAYWORK_H
