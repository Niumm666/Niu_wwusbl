#ifndef TCPCLIENT_H
#define TCPCLIENT_H

#include <QObject>
#include <QTcpSocket>
#include <QHostAddress>
#include <QMessageBox>
#include <QThread>
#include <QDebug>
#include <QTimer>
//class TcpClient
#include "waveformwidget.h"
#include "signal_processing.h"
//#include "workparameter.h"
//#include "internet.h"


#include "public.h"


class TcpClient : public QThread {
    Q_OBJECT // 如果需要使用Qt的信号槽机制，记得添加Q_OBJECT宏

public:
    static bool receiveSinglePacket1; // 声明静态成员变量
    static bool receiveSinglePacket; // 声明静态成员变量
    TcpClient(QObject* parent = nullptr);
    //TcpClient(QObject *parent = nullptr, SharedObject *sharedObject = nullptr);
    ~TcpClient();
    QTcpSocket m_qTcpSocket;
    QTcpSocket m_qTcpSocket1;  // 新增的成员变量
    bool m_bConnected;
    void processLocationData(const char* latitude,const char* longitude);
    QVector<SumData> OriginalData;
    static QVector<AttitudeData> attitudedata;
    static QVector<GPSData> gpsdata;
    static QVector<AcousticalData> acodata;
    static double Trans2_Time[8];//一号应答器的时延
    static double Trans3_Time[8];
    static double Trans6_Time[8];
    static double Trans10_Time[8];
    static double timedata;//GPS_ZITAI包头
    static double Acousticaltimedata;//声学包头
    int rangeLength;
    QString convertGPSTime(const char* timestamp);
    //uint range;
    QString tcpHost;
    quint16 tcpPort;
    QString tcpHost1;
    quint16 tcpPort1;
    int connectionCount ;
    QString timestamp;
    ChannelData getProcessedData() const;
    WaveformWidget *getWaveformWidget() const;
    struct DataInfo {
        QByteArray dataChunk;
        QString filePath;

    };
    void setReceiveSinglePacket(bool value);
    void setReceiveSinglePacket1(bool value);

     //static int packetCount;
    //static int packetCount2;
    double adjustedDelay11[8];
    double adjustedDelay12[8];
    double adjustedDelay13[8];
    double adjustedDelay14[8];

protected:
    void run() override;


public slots:
    void connectToServer(const QString &host, const quint16 &port); // 连接到服务器
    void connectToServer1(const QString &host1, quint16 port1);
    void sendData(const QByteArray &data); // 发送数据
    void sendData_2(const QByteArray &data); // 发送数据
    void saveDataToFile(const QByteArray &data);
    void handlePacklength(const int &range);
    //void handleDataReceived(); // 处理数据接收
    void handleDataReceived();
    void handleDataReceived_2();
    void bind(QHostAddress Address, quint16 port);
    void handleData(const QByteArray &data);
    void timeleData(const QByteArray &data);
    int TG();
    void handleData2(const QByteArray &data);
    void processChannels(const QVector<QVector<int>>& channelData, int valuesPerChannel);

    void yourFunction_10(double time_de, int channelNumber);
    void yourFunction_02(double time_de, int channelNumber);
    void yourFunction_06(double time_de, int channelNumber);
    void yourFunction_03(double time_de, int channelNumber);
    //void ceju_1(QVector<int>& channelData, int valuesPerChannel, int channelNumber);
    void  ceju_11(const QVector<int>& channelData, int valuesPerChannel,int channelNumber, QVector<double>& threadTrans1Time, std::mutex& mutex);
    void saveTimeDelayToFile(int channelNumber, double time_de);
    void saveToFile(const QString& latitude, const QString& longitude);
    void  Time(const char* timestamp);
    void golddata(unsigned int value);
    double attitudetime(const QByteArray &data);
    void onCurrentGoldCodeChanged(int code);
    void onShengsuTextChanged(const QString &text);
     void handleWidgetSignal();
    void handleWidgetSignal1();
      void handleWidgetSignal2();
    void handleWidgetSignal3();
private:
    void parseGNRMC(const char* nmea);
    void parseGNGRS(const char* nmea);
    //int Parsheadertimestamps(const char* data, size_t start, size_t end);
    AcousticalData TimeAssign(int channelNumber,double time_de,char TransNum);
    //QDateTime combineTime(quint32 seconds, quint32 nanoseconds);

signals:
    void connected(); // 连接成功信号
    // void dataReady(const QByteArray &data); // 数据存储信号
    void dataReceived(const QByteArray& data);
    void sigData(int, ChannelData);  //这个是连接第1个服务器才会 有数据
    void dataChunkReady();
    void foundHeaderSignal();
    void handledata_azjz(const QByteArray& data);
    void sigcj();
    void codedata(const QByteArray &data);
    void code(const QByteArray &data);
    void locationDataProcessed(const QString& latitude, const QString& longitude);
    void coordinatesReady(double x, double y, double z);
    void time_delay(double time_de,double adjustedDelay);
    void time_delay_02(double time_de,double adjustedDelay);
    void time_delay_03(double time_de,double adjustedDelay);
    void time_delay_04(double time_de,double adjustedDelay);
    void GPScoordinates(double latitude , double longitude);
    void timeUpdated(const QString& formattedTime);
    void attitude(QString vh, QString roll, QString pitch);
    void goldDataReceived();
    void goldDataReceived_6();
    void goldDataReceived_10();
    void sendCommand();
    void endsin();
    void ti(bool value);
    void ti1(bool value);
    void times(int data);
    void sendps();
    void packetCountUpdated(int count);
    void packetCountUpdated1(int count);

private slots:
    void handleConnected(); // 处理连接成功
    void onDisConnected();//


    void onTimeout();//

    // void startDataReceiver();
    //void handleDataReceiverStart();
private:
    const char* memmem_custom(const char* haystack, size_t haystack_len, const char* needle, size_t needle_len);
    unsigned int Parsheadertimestamps(const char* data, size_t start, size_t end);
    SumData PraAttitude(char* AttitudeData, double RelativeTimestamp);
    SumData PraGPS(char* gpsdata, double RelativeTimestamp);
    SumData processGroup(const char* data, size_t groupSize);
    void processData(const char* data, size_t dataSize);
    char Convert_Data(const int conversion_type);
    QTimer* m_dataTimer;
    TcpClient *m_pTcpSocket;
    int m_chunkSize;  // 添加这一行
    QList<ParsedData> parsedDataList;
    bool shouldReceiveData;
    QByteArray tcpbuffer;

    //workparameter *workInstance; // 创建 Work 类的实例
    QVector<int> yData;
    QTimer *m_testTimer;

    QString defaultFilePath; // 在这里声明 defaultFilePath 成员变量
    QFile *m_file;  // 替换为您的文件路径
    int bytesToRead;
    int packLength;
    QThread* dataReceiverThread;  // Add this line
    ChannelData processedData;  // 用于存储处理后的波形数据
    QTimer *dataProcessingTimer;
    QString folderPath;  // 成员变量用于存储文件夹路径

    WaveformWidget *m_WaveformWidget;
    signal_processing mySignalProcessor;  // signal_processing 类的实例
    QFile m_localFile;
    QFile m_localFile1;
    QVector<int> currentChannelData;  // 将 currentChannelData 定义为成员变量
    int valuesPerChannel;             // 将 valuesPerChannel 定义为成员变量
    int channelNumber;                // 将 channelNumber 定义为成员变量
    ChannelData channelDataObject;
    QVector<int> channelData;
    QByteArray buffer;
    bool packetInProgress;
    QTimer packetTimer;
    QFile dataFile;
    QFile outputFile1;
    QFile outputFile2;
     QFile outputFile4;
    //    int gold_1[64] = { 1,1,-1,-1,-1,1,1,-1,-1,-1,-1,-1,-1,1,-1,1,-1,1,-1,-1,1,-1,-1,-1,1,1,1,1,1,1,-1,-1,1,-1,1,1,1,1,1,-1,1,1,1,1,-1,1,1,-1,-1,1,1,-1,-1,1,-1,-1,1,-1,1,-1,-1,1,-1,0 };
    //    int gold_2[64] = { -1,1,-1,1,-1,-1,-1,-1,1,1,1,-1,1,-1,-1,1,1,-1,-1,1,1,1,-1,1,-1,-1,-1,-1,-1,1,-1,-1,1,-1,-1,1,1,1,1,1,-1,1,1,1,1,1,-1,-1,-1,-1,-1,1,1,1,1,-1,1,-1,-1,1,1,1,-1,0 };
    //    int gold_3[64] = { 1,-1,1,-1,1,1,-1,-1,1,1,1,1,1,-1,-1,1,-1,1,-1,1,1,-1,-1,-1,-1,-1,1,1,1,-1,-1,1,1,-1,-1,-1,-1,-1,1,1,1,1,1,-1,1,-1,1,-1,1,1,1,1,-1,-1,1,-1,-1,1,-1,-1,1,-1,-1,0 };
    //    int gold_4[64] = { -1,1,1,-1,1,1,-1,1,1,1,1,1,-1,1,-1,1,-1,-1,-1,-1,1,-1,1,1,1,1,1,-1,1,-1,-1,-1,-1,1,-1,-1,1,-1,1,-1,1,-1,-1,-1,-1,1,-1,-1,-1,-1,1,1,1,1,1,1,-1,-1,-1,1,-1,1,1,0 };
    //    int gold_5[64] ={-1,-1,1,1,-1,-1,1,-1,-1,1,1,1,-1,1,1,1,-1,-1,-1,1,-1,-1,1,1,-1,1,-1,-1,1,1,1,1,1,1,1,-1,1,-1,-1,1,-1,-1,-1,1,-1,1,1,-1,1,1,1,-1,-1,-1,1,-1,1,-1,-1,-1,1,1,-1,0};
    //int gold_6[64] ={-1,1,1,-1,1,-1,-1,1,1,1,-1,-1,-1,1,-1,-1,-1,1,-1,-1,-1,1,-1,-1,1,-1,1,-1,1,1,1,1,-1,1,1,-1,1,1,1,1,-1,-1,1,1,1,1,1,1,-1,-1,-1,-1,1,-1,1,-1,-1,1,1,-1,1,-1,-1,0};
    //    int gold_7[64] = {-1,1,-1,1,1,1,-1,-1,1,-1,1,1,1,-1,1,-1,-1,1,-1,-1,1,1,-1,-1,1,1,-1,-1,1,1,-1,1,1,1,1,1,-1,-1,-1,1,1,-1,1,1,-1,-1,-1,1,-1,1,-1,-1,-1,-1,-1,1,-1,-1,-1,1,1,1,1,0 };
    //    int gold_8[64] = { 1,-1,-1,1,-1,-1,-1,1,1,1,1,-1,-1,1,-1,1,1,1,-1,-1,1,1,1,-1,1,1,-1,1,-1,1,-1,1,-1,1,-1,1,-1,1,1,-1,-1,-1,-1,1,-1,-1,1,-1,1,1,-1,1,-1,-1,1,1,1,1,-1,-1,-1,-1,1,0 };
    //    int gold_9[64] = { 1,-1,-1,1,-1,1,-1,1,1,1,-1,1,-1,1,-1,-1,1,-1,-1,-1,-1,-1,-1,1,1,-1,-1,1,-1,-1,1,-1,-1,1,1,1,-1,-1,1,1,1,-1,1,-1,1,-1,-1,1,1,1,1,-1,-1,1,1,-1,1,-1,1,1,1,1,-1,0 };
    //    int gold_10[64] ={-1, -1 , 1  ,1 , 1,  1  ,1, -1 ,-1, -1,  1, -1, -1 , 1 ,-1 ,-1 , 1 , 1, -1 ,-1 ,-1, -1 , 1 ,-1 , 1 ,-1 ,-1 ,-1 ,-1 , 1 , 1 ,-1  ,1 ,-1 ,-1, -1, -1,  1,  1  ,1 , 1,  1, -1,  1  ,1, -1 , 1 , 1,  1 ,-1 , 1,  1 , 1,  1 ,-1 , 1 ,-1 ,-1, -1 ,-1  ,1 , 1,  1, 0};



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

    GPSArry* gps_data;
    //    ProcessingData   processingdata;
    int dataCounter = 0;
    // bool receiveSinglePacket = false; // 标志位，表示是否只接收单包数据

    int m_currentGoldCode;
    bool stopReceiving=false;
    unsigned int shengsu;
    double  Timestamps;
    int    packetCount=0;
    int    packetCount2=0;
    QFile outputFile6;
    QFile outputFile7;
    QFile outputFile8;
    QFile outputFile9;
};

#endif // TCPCLIENT_H
