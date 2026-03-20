#include "tcpclient.h"
//#include "ui_tcpclient.h"
#include <QFile>
#include <QDebug>
#include "acousticdatastruct.h"
#include "waveformwidget.h"

#include <QMessageBox>
#include "signal_processing.h"
#include <sstream>
#include <QString>
#include <cmath>
#include <cstdlib>
#include <iostream>
#include <windows.h>
#include <mutex> // 添加头文件
//#include "dynamicarraydat.h
#define PI 3.14159265358979323846
#define EARTH_RADIUS 6371000.0
// 在TcpClient.cpp文件中
QVector<AttitudeData> TcpClient::attitudedata;
QVector<GPSData> TcpClient::gpsdata;
QVector<AcousticalData> TcpClient::acodata;
double TcpClient::Trans2_Time[8];
double TcpClient::Trans3_Time[8];
double TcpClient::Trans6_Time[8];
double TcpClient::Trans10_Time[8];
bool TcpClient::receiveSinglePacket1=false;
bool TcpClient::receiveSinglePacket=false;
//int TcpClient::packetCount = 0;
//int TcpClient::packetCount2 = 0;

TcpClient::TcpClient(QObject* parent) : QThread(parent), m_testTimer(nullptr),m_WaveformWidget(new WaveformWidget()), packetCount(0),packetCount2(0)
{


    // gps_data=dynamicArrayDat.Init_GPSArray();
    m_testTimer = new QTimer(this);

    m_testTimer = nullptr;
    if(m_testTimer==nullptr)
    {
        m_testTimer = new QTimer();
        connect(m_testTimer,SIGNAL(timeout()),this,SLOT(onTimeout()));

        //qDebug()<<"creater m_testTimer";
    }
    connectionCount = 0;
    timestamp = QDateTime::currentDateTime().toString("_yyyyMMdd_hhmmss");
    qRegisterMetaType<ChannelData>("ChannelData");
    // 在构造函数中进行初始化工作

    //shouldReceiveData = true; // 初始设置为可以接收数据
    m_bConnected=false;
    //tcpbuffer.resize(rangeLength);
    connect(&m_qTcpSocket, &QTcpSocket::connected, this, &TcpClient::handleConnected);
    connect(&m_qTcpSocket1, &QTcpSocket::connected, this, &TcpClient::handleConnected);
    //    connect(&m_qTcpSocket, &QTcpSocket::connected, this, &TcpClient::connected);
    //    connect(&m_qTcpSocket, &QTcpSocket::readyRead, this, &TcpClient::handleDataReceived);
    //    connect(&m_qTcpSocket1, &QTcpSocket::readyRead, this, &TcpClient::handleDataReceived_2);

    connect(&m_qTcpSocket, &QTcpSocket::disconnected, this, &TcpClient::onDisConnected);


    //Debug() << "address" << m_WaveformWidget;

    //   m_localFile.setFileName("received_data_" + timestamp + ".dat");

    //    connect(m_pTcpSocket, &TcpClient::goldDataReceived, this, &TcpClient::ceju_1);
    //    connect(m_pTcpSocket, &TcpClient::goldDataReceived_6, this, &TcpClient::ceju_6);
    //    connect(m_pTcpSocket, &TcpClient::goldDataReceived_10, this, &TcpClient::ceju_10);


    int i=1;

}

TcpClient::~TcpClient() {
    // 在析构函数中进行清理工作
    // delete waveformWidget;
    delete m_WaveformWidget;

}

void TcpClient::connectToServer(const QString &host, const quint16 &port)
{
    qDebug() << tr("conenct server1");
    qDebug() << "Connecting to server1: " << host << ":" << port;
    m_qTcpSocket.connectToHost(host, port);
    tcpHost=host;
    tcpPort=port;
}
void TcpClient::connectToServer1(const QString &host1, quint16 port1)
{    qDebug() << tr("conenct server2");
    qDebug() << "Connecting to server2: " << host1 << ":" << port1;
    m_qTcpSocket1.connectToHost(host1, port1);
    tcpHost=host1;
    tcpPort=port1;
    // 连接成功等处理...
}
void TcpClient::sendData(const QByteArray &data)
{

    qint64 bytesWritten = m_qTcpSocket.write(data);
    if (bytesWritten == -1) {
        // 发送数据出错，处理错误
        qDebug() << "Error sending data: " << m_qTcpSocket.errorString();
        return;
    }

    if (m_qTcpSocket.waitForBytesWritten()) {
        // 数据写入成功
        //qDebug() << "Data sent successfully.";
    } else {
        // 等待写入超时或发生错误
        qDebug() << "Error waiting for data to be written: " << m_qTcpSocket.errorString();
    }
}
void TcpClient::sendData_2(const QByteArray &data)
{
}
void TcpClient::handleWidgetSignal()
{
    //qDebug() << "Received signal from Widget!";
    timestamp = QDateTime::currentDateTime().toString("_yyyyMMdd_hhmmss");

    QDir FolderTxt("./Data/AC0USTICS/" + QString::number(goldValue));
    if(!FolderTxt.exists())
        FolderTxt.mkpath(".");

    m_localFile.setFileName(FolderTxt.path() + "/received_data_" + timestamp + ".dat");



    outputFile6.setFileName(FolderTxt.path() +"/time_acoustics"+ timestamp +".txt");
    if (!outputFile6.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
        qDebug() << "Error: Unable to open file for writing1";
    }

    outputFile7.setFileName(FolderTxt.path() +"/time_acoustics_D"+ timestamp +".txt");
    if (!outputFile7.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
        qDebug() << "Error: Unable to open file for writing";
    }

}
void TcpClient::handleWidgetSignal1()
{
    //qDebug() << "Received signal from Widget!";


    QDir FolderTxt("./Data_lunxun/AC0USTICS");
    if(!FolderTxt.exists())
        FolderTxt.mkpath(".");


    timestamp = QDateTime::currentDateTime().toString("_yyyyMMdd_hhmmss");
    m_localFile1.setFileName(FolderTxt.path()+"/received_data_lunx_" + timestamp + ".dat");

    outputFile8.setFileName(FolderTxt.path()+"/time_lunx_acoustics"+ timestamp +".txt");
    if (!outputFile8.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
        qDebug() << "Error: Unable to open file for writing";
    }
    //outputFile8.setFileName("time_lunx_acoustics_D"+ timestamp +".txt");
    //outputFile9.setFileName("time_lunx_acoustics"+ timestamp +".txt");
    outputFile9.setFileName(FolderTxt.path()+"/time_lunx_acoustics_D"+ timestamp +".txt");

    if (!outputFile9.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
        qDebug() << "Error: Unable to open file for writing";
    }


}
void TcpClient::handleWidgetSignal2()
{

    // 关闭 outputFile6 文件
    if (outputFile6.isOpen()) {
        outputFile6.close();
    }

    // 关闭 outputFile7 文件
    if (outputFile7.isOpen()) {
        outputFile7.close();
    }

    qDebug() << "Files closed successfully.";
}
void TcpClient::handleWidgetSignal3()
{
    // 关闭 outputFile6 文件
    if (outputFile8.isOpen()) {
        outputFile8.close();
    }

    // 关闭 outputFile7 文件
    if (outputFile9.isOpen()) {
        outputFile9.close();
    }

    qDebug() << "Files closed successfully.";
}
void TcpClient::handleConnected()
{


    connectionCount++;
    timestamp = QDateTime::currentDateTime().toString("_yyyyMMdd_hhmmss");
    qDebug() << "Client connected to host " << connectionCount;
    bytesToRead = 0;
    emit connected();

    // 在连接成功时创建一个带有时间戳的新文件
    m_localFile.setFileName("received_data_" + timestamp + ".dat");
    //    if (m_localFile.open(QIODevice::WriteOnly | QIODevice::Append)) {
    //        qDebug() << "File created successfully.";
    //    } else {
    //        qDebug() << "Failed to open file for writing.";
    //    }


}
int TcpClient::TG() {
    return 0;
}

void TcpClient::handleDataReceived_2()//GPS数据接收yys
{
    static QByteArray buffer2;

    //buffer2 = m_qTcpSocket1.readAll();

    buffer2.append(m_qTcpSocket1.readAll());

    qDebug() << buffer2;

    timeleData(buffer2);
    // 调用处理数据的函数
    handleData(buffer2);

    dataFile.setFileName("Received_GPS_data_" + timestamp + ".dat");

    if (!dataFile.open(QIODevice::WriteOnly | QIODevice::Append)) {
        qDebug() << "Failed to open local file for writing.";
        // 处理文件打开失败的情况
        // 可以在此处添加适当的错误处理逻辑
        return;
    }

    // 将数据写入文件
    QTextStream outStream(&dataFile);
    outStream << buffer2;

    // 关闭文件
    dataFile.close();

    // 将数据保存到本地文件
    saveDataToFile(buffer2);

    buffer2.clear();
}
unsigned int TcpClient::Parsheadertimestamps(const char* data, size_t start, size_t end)
{
    // 打印指定范围内的十六进制数
    char tempdata1[4];
    //char tempdata2[4];
    tempdata1[0] = data[start + 3];
    tempdata1[1] = data[start + 2];
    tempdata1[2] = data[start + 1];
    tempdata1[3] = data[start];
    unsigned int result = 0;
    //printf("转换后的整数为：%u\n", result);
    for (int i = 0; i < 4; i++)
    {
        result = (result << 8) | tempdata1[i];
    }
    return result;
}
//yys_
double TcpClient::timedata = 0;
void TcpClient::timeleData(const QByteArray &data){

    const QByteArray headerPattern = "<<SF";
    int headerIndex = data.indexOf(headerPattern);

    if (headerIndex != -1) {
        // 计算数据起始索引
        int dataStartIndex = headerIndex + headerPattern.length();

        // 提取第25个到第32个字节的数据
        QByteArray extractedData = data.mid(dataStartIndex + 20, 8);

        unsigned int Par1, Par2;
        double  Timestamps;
        // 修正提取位置

        Par1 = (static_cast<unsigned char>(extractedData[3]) << 24) |
               (static_cast<unsigned char>(extractedData[2]) << 16) |
               (static_cast<unsigned char>(extractedData[1]) << 8) |
               static_cast<unsigned char>(extractedData[0]);

        Par2 = (static_cast<unsigned char>(extractedData[7]) << 24) |
               (static_cast<unsigned char>(extractedData[6]) << 16) |
               (static_cast<unsigned char>(extractedData[5]) << 8) |
               static_cast<unsigned char>(extractedData[4]);

        emit times(Par1);

        // 组合为完整的时间戳
        timedata = Par1 + static_cast<double>(Par2) / 10000000000;



        // 创建一个文件对象
        QFile outputFile4("time_GPS"+ timestamp +".txt");

        // 打开文件，如果无法打开则输出错误信息
        if (!outputFile4.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
            qDebug() << "Error: Unable to open file for writing";

        }
        // 创建文本流对象
        QTextStream out4(&outputFile4);
        // 将通道号和调整后的延迟写入文件
        out4<< "Timestamp: " << timedata  << endl;

        // 关闭文件
        outputFile4.close();



        // qDebug() << "times:" << timedata;
    }
}
// 将秒和纳秒组合成 QDateTime 对象

void TcpClient::saveDataToFile(const QByteArray &data)
{    QFile file ("GPS_data" + timestamp + ".txt");

    // 打开文件，如果文件打开失败则返回
    if (!file.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
        qDebug() << "Error opening file for writing: " << file.errorString();
        return;
    }


    // 创建文本流对象
    QTextStream out(&file);
    out << data << "\n";

    // 关闭文件
    file.close();






}
//yys_zitai_test
void TcpClient::handleData(const QByteArray &data){

    try {
        if (data.isEmpty()) {
            qDebug() << "Received empty data.";
            throw std::runtime_error("Received empty data.");
        }

        QString receivedData = QString::fromUtf8(data.constData(), data.size());
        std::string receivedString = receivedData.toStdString();
        std::istringstream iss(receivedString);

        bool foundPASHR = false;
        bool foundGNRMC = false;

        std::string line;
        while (std::getline(iss, line)) {
            if (line.find("$PASHR") != std::string::npos) {
                // 找到 $PASHR 的位置
                size_t startPos = line.find("$PASHR");
                if (startPos != std::string::npos) {
                    // 提取从 $PASHR 开始到行末的数据
                    std::string pashrData = line.substr(startPos);

                    // 确保 nmeaCharArray 大小足够
                    char nmeaCharArray[256];
                    strncpy(nmeaCharArray, pashrData.c_str(), sizeof(nmeaCharArray) - 1);
                    nmeaCharArray[sizeof(nmeaCharArray) - 1] = '\0';

                    //qDebug() << "Before parsing:" << QString::fromStdString(nmeaCharArray);

                    parseGNGRS(nmeaCharArray);

                    outputFile4.setFileName("time_GPS"+ timestamp +".txt");
                    if (!outputFile4.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
                        qDebug() << "Error: Unable to open file for writing";
                        return;
                    }

                    // 创建文本流对象
                    QTextStream out4(&outputFile4);
                    // 将通道号和调整后的延迟写入文件
                    out4 << "" << nmeaCharArray << "\n";

                    // 关闭文件
                    outputFile4.close();


                    // qDebug() << "After parsing:" << QString::fromStdString(nmeaCharArray);

                    foundPASHR = true;
                }

            } else if (line.find("$GNRMC") != std::string::npos) {
                //qDebug() << "Processing line:" << QString::fromStdString(line);

                // 找到 $GNRMC 的位置
                size_t startPos = line.find("$GNRMC");
                if (startPos != std::string::npos) {
                    // 提取从 $GNRMC 开始到行末的数据
                    std::string nmeaString = line.substr(startPos);

                    // 确保 nmeaCharArray 大小足够
                    char nmeaCharArray[256];
                    strncpy(nmeaCharArray, nmeaString.c_str(), sizeof(nmeaCharArray) - 1);
                    nmeaCharArray[sizeof(nmeaCharArray) - 1] = '\0';

                    // qDebug() << "Before parsing:" << QString::fromStdString(nmeaCharArray);

                    parseGNRMC(nmeaCharArray);

                    // qDebug() << "After parsing:" << QString::fromStdString(nmeaCharArray);




                    outputFile4.setFileName("time_gps"+ timestamp +".txt");
                    if (!outputFile4.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
                        qDebug() << "Error: Unable to open file for writing";
                        return;
                    }

                    // 创建文本流对象
                    QTextStream out4(&outputFile4);
                    // 将通道号和调整后的延迟写入文件
                    out4 << "" << nmeaCharArray << "\n";

                    // 关闭文件
                    outputFile4.close();

                    foundGNRMC = true;
                }    break;
            }
        }

        if (!foundPASHR) {
            //  qDebug() << "Did not find $PASHR in the received data.";
        }

        if (!foundGNRMC) {
            //  qDebug() << "Did not find $GNRMC in the received data.";
        }
    } catch (const std::exception &e) {
        qDebug() << "Exception: " << e.what();
    }
}
void TcpClient::parseGNGRS(const char* nmea) {

    double temp_Time = timedata; // 确保 timedata 是定义过的
    std::string sentence(nmea);
    std::istringstream iss(sentence);
    std::string token;

    // 读取 $PASHR
    std::getline(iss, token, ',');
    if (token != "$PASHR") {
        // qDebug() << "Error: Not a $PASHR sentence.";
        return;
    }

    // 读取各个字段
    std::string timestamp;
    std::string vh;
    std::string roll;
    std::string pitch;
    AttitudeData att_data;

    std::getline(iss, timestamp, ','); // 绝对时间
    std::getline(iss, vh, ',');        // 航向
    std::getline(iss, token, ',');     // 跳过不需要的字段
    std::getline(iss, roll, ',');      // 横摇
    std::getline(iss, pitch, ',');     // 纵摇

    // 检查字段是否缺失
    if (!vh.empty() && !roll.empty() && !pitch.empty()) {
        //  qDebug() << "Heading: " << QString::fromStdString(vh);
        qDebug() << "Roll: " << QString::fromStdString(roll);
        //qDebug() << "Pitch: " << QString::fromStdString(pitch);

        emit attitude(QString::fromStdString(vh), QString::fromStdString(roll), QString::fromStdString(pitch));

        try {

            att_data.Reltimtamp = temp_Time;

            double result1 = std::stod(vh);
            double result2 = std::stod(roll);
            double result3 = std::stod(pitch);

            att_data.Heading = result1;
            att_data.Roll = result2;
            att_data.Pitch = result3;
            attitudedata.push_back(att_data);
        } catch (const std::exception &e) {
            qDebug() << "Conversion error: " << e.what();
            return;
        }
    } else {
        qDebug() << "Error: vh, roll, or pitch is missing.";
        // emit sendps();
        return;

    }
    // qDebug() << "Conversion error: " << att_data.Pitch;
}
QString dmmToDdDotDd(double dmmValue) {
    // 将度和分的表示形式转换为dd.dd的形式
    int degrees = static_cast<int>(dmmValue) / 100;  // 取整数部分作为度
    double minutesFloat = fmod(dmmValue, 100.0);     // 取小数部分作为分钟
    double ddDotDdValue = degrees + minutesFloat / 60.0;  // 转换为dd.dd的形式
    return QString("%1").arg(ddDotDdValue, 0, 'f', 8);
}
//yys
void TcpClient::parseGNRMC(const char* nmea)
{
    char sentence[256];
    strncpy(sentence, nmea, sizeof(sentence) - 1);
    sentence[sizeof(sentence) - 1] = '\0';  // 确保字符串以 '\0' 结尾

    char* timestamp = nullptr;
    char* latitude = nullptr;
    char* longitude = nullptr;
    char* latitudeDirection = nullptr;
    char* longitudeDirection = nullptr;
    double temp_Time=timedata;
    GPSData temp_gps;

    char* token = strtok(sentence, ",");
    while (token != NULL) {
        if (strcmp(token, "$GNRMC") == 0) {
            timestamp = strtok(NULL, ",");
            strtok(NULL, ","); // 跳过有效性字段
            latitude = strtok(NULL, ",");
            latitudeDirection = strtok(NULL, ",");
            longitude = strtok(NULL, ",");
            longitudeDirection = strtok(NULL, ",");
            strtok(NULL, ","); // 跳过速度字段
            strtok(NULL, ","); // 跳过航向字段
            strtok(NULL, ","); // 跳过日期字段

            if (latitude == NULL || longitude == NULL) {
                qDebug() << "Error: Latitude or longitude is missing.";
                return;
            }

            processLocationData(latitude, longitude);
            Time(timestamp);
            qDebug() << "Latitude: " << latitude << " " << latitudeDirection;
            qDebug() << "Longitude: " << longitude << " " << longitudeDirection;

            break;  // 仅处理一次，防止重复提取
        }

        token = strtok(NULL, ",");
    }

    if (timestamp == NULL || latitude == NULL || longitude == NULL) {
        qDebug() << "Error: One or more required fields are missing in the $GNRMC sentence.";
        return;
    }



    try{


        double latitudeValue1 = QString(latitude).toDouble();
        double longitudeValue1 = QString(longitude).toDouble();
        QString latitude11 = dmmToDdDotDd(latitudeValue1);
        QString longitude11 = dmmToDdDotDd(longitudeValue1);




        temp_gps.RelativeTimtamp=temp_Time;
        std::string str_ti(timestamp);
        std::string str_la(latitude);
        std::string str_lo(longitude);
        double result1 = std::stod(str_ti);
        double result2 = std::stold(str_la);
        double result3 = std::stold(str_lo);

        QString  lat1 = dmmToDdDotDd(result2);
        QString  lon1 = dmmToDdDotDd(result3);
        double result22 = lat1.toDouble();
        double result32 = lon1.toDouble();


        temp_gps.TimesTamp=result1;
        temp_gps.latitude=result2;
        temp_gps.longitudes=result3;
        gpsdata.push_back(temp_gps);
    } catch (const std::exception &e) {
        qDebug() << "Conversion error: " << e.what();
        return;
    }

    // qDebug() << "Conversion error: " <<temp_gps.longitudes;
}
typedef struct {
    double x;
    double y;
    double z;
} CartesianCoordinates;

CartesianCoordinates convertGeodeticToCartesian(double latitude, double longitude) {
    CartesianCoordinates cartesianCoordinates;
    // 将经纬度转换为弧度
    double latRad = latitude * (PI / 180.0);
    double lonRad = longitude * (PI / 180.0);
    // 计算笛卡尔坐标
    cartesianCoordinates.x = EARTH_RADIUS * cos(latRad) * cos(lonRad);
    cartesianCoordinates.y = EARTH_RADIUS * cos(latRad) * sin(lonRad);
    cartesianCoordinates.z = EARTH_RADIUS * sin(latRad);
    return cartesianCoordinates;
}

void TcpClient::processLocationData(const char* latitude, const char* longitude) {



    if (latitude == nullptr || longitude == nullptr) {
        // 处理空指针的情况
        // 可以输出错误消息或者采取其他适当的措施
        qDebug() << "Error: Latitude or longitude is null pointer.";
        return;
    }

    try {
        std::string latitudeStr(latitude);
        std::string longitudeStr(longitude);

        double latitudeValue = std::stod(latitudeStr);
        double longitudeValue = std::stod(longitudeStr);

        // 在这里进行处理 latitudeValue 和 longitudeValue
        QString latitude1 = dmmToDdDotDd(latitudeValue);
        QString longitude1 = dmmToDdDotDd(longitudeValue);

        // 添加对异常的处理，例如检查 dmmToDdDotDd 和 saveToFile 是否可能引发异常
        saveToFile(latitude1, longitude1);

        //        if (dataCounter == 0)
        //        {
        //            // qDebug() << "Emitting coordindataCounterates:" << latitudeValue << longitudeValue;
        //            emit locationDataProcessed(latitude1, longitude1);
        //        }
        //        // 增加数据计数
        //        dataCounter++;

        // 每收到30组数据时发送坐标并重置计数器
        // if (dataCounter == 10) {
        emit locationDataProcessed(latitude1, longitude1);
        //   dataCounter = 0; // 重置计数器
        //}
        // emit locationDataProcessed(latitude1, longitude1);


        // 在这里添加对 emit 的异常处理，确保连接的槽不会引发异常
        //emit locationDataProcessed(latitude1, longitude1);

        //qDebug() << "Latitude: " << latitude1;
        //qDebug() << "Longitude: " << longitude1;

        // 将QString转换为double
        double latitudeDouble = latitude1.toDouble();
        double longitudeDouble = longitude1.toDouble();

        emit GPScoordinates(latitudeDouble,longitudeDouble);
        // 在类的私有部分添加一个计数器变量


        //            // 将QString转换为double
        //            double latitudeDouble = latitude1.toDouble();
        //            double longitudeDouble = longitude1.toDouble();


        CartesianCoordinates result = convertGeodeticToCartesian(latitudeDouble, longitudeDouble);
        // 将笛卡尔坐标转换为字符串
        QString xCoordinate = QString::number(result.x);
        QString yCoordinate = QString::number(result.y);
        QString zCoordinate = QString::number(result.z);


        // 打印 X、Y、Z 坐标
        //qDebug() << "X Coordinate: " << result.x;
        // qDebug() << "Y Coordinate: " << result.y;
        //qDebug() << "Z Coordinate: " << result.z;
        emit coordinatesReady(result.x, result.y, result.z);

    } catch (const std::invalid_argument& e) {
        // 处理无效的浮点数字符串
        // 可以输出错误消息或者采取其他适当的措施
        qDebug() << "Error: Invalid argument - " << e.what();
    } catch (...) {
        // 处理其他可能的异常
        qDebug() << "Error: An unexpected exception occurred.";
    }

}
void TcpClient::saveToFile(const QString& latitude, const QString& longitude) {
    // 创建文件对象
    QFile file ("GPS_" + timestamp + ".txt");

    // 打开文件，如果文件打开失败则返回
    if (!file.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
        qDebug() << "Error opening file for writing: " << file.errorString();
        return;
    }

    // 创建文本流对象
    QTextStream out(&file);

    // 写入通道号和对应的时间延迟
    out << "latitude" <<  ": " << latitude << "\n";
    out << "longitude" <<  ": " << longitude << "\n";
    // 关闭文件
    file.close();
}
double TcpClient::Acousticaltimedata = 0;
void TcpClient::onCurrentGoldCodeChanged(int code) {
    // 在这里处理 currentGoldCode 的值
    // qDebug() << "Received current gold code:" << code;
    m_currentGoldCode = code;
}
// 设置接收单包数据的标志位
void TcpClient::setReceiveSinglePacket(bool value) {

    receiveSinglePacket = value;
        //qDebug() << "Received11"<< value;
}
void TcpClient::setReceiveSinglePacket1(bool value) {
    receiveSinglePacket1 = value;
    // emit ti(value);
    // qDebug() << "Received"<< value;
}


void TcpClient::handleDataReceived()
{

    static QByteArray buffer;
    buffer.append(m_qTcpSocket.readAll());
    QDateTime currentTime = QDateTime::currentDateTime();
    QString timeString = currentTime.toString("yyyy-MM-dd hh:mm:ss.zzz");


    if (receiveSinglePacket1) {

        if (m_localFile.open(QIODevice::WriteOnly | QIODevice::Append)) {


            // 执行针对 receiveSinglePacket1 的逻辑
            while (buffer.size() >= rangeLength) {
                QByteArray dataChunk = buffer.left(rangeLength);


                if (!outputFile6.isOpen())

                        // 打开文件，如果无法打开则输出错误信息
                if (!outputFile6.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
                    qDebug() << "Error: Unable to open file for writing11";

                }
                // 创建文本流对象
                QTextStream out6(&outputFile6);
                // 将通道号和调整后的延迟写入文件
                out6 << "Timestamp: " << timeString << endl;
                // 关闭文件


                if (!outputFile7.isOpen())
                    // 打开文件，如果无法打开则输出错误信息
                    if (!outputFile7.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
                        qDebug() << "Error: Unable to open file for writing";

                    }
                // 创建文本流对象
                QTextStream out7(&outputFile7);
                // 将通道号和调整后的延迟写入文件
                out7 << "Timestamp: " << timeString << endl;
                // 关闭文件



                handleData2(dataChunk);
                packetCount++;
               // qDebug() << "Packet Count: " << packetCount;
                emit packetCountUpdated(packetCount);

                qint64 bytesWritten = m_localFile.write(dataChunk);
                if (bytesWritten == -1) {
                    qDebug() << "Failed to write data to local file.";
                    break;
                }

                buffer.remove(0, rangeLength);
            }

            m_localFile.close();
        } else {
            qDebug() << "Failed to open local file for writing.";
        }



    }

    else if (receiveSinglePacket) {
        //qDebug() << "Received packet for receiveSinglePacket";

        if (m_localFile1.open(QIODevice::WriteOnly | QIODevice::Append)) {


            // 执行针对 receiveSinglePacket 的逻辑
            while (buffer.size() >= rangeLength) {
                QByteArray dataChunk = buffer.left(rangeLength);


                if (!outputFile8.isOpen())
                    // 打开文件，如果无法打开则输出错误信息
                    if (!outputFile8.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
                        qDebug() << "Error: Unable to open file for writing";

                    }
                // 创建文本流对象
                QTextStream out8(&outputFile8);
                // 将通道号和调整后的延迟写入文件
                out8 << "Timestamp: " << timeString << endl;
                // 关闭文件


                if (!outputFile9.isOpen())
                    // 打开文件，如果无法打开则输出错误信息
                    if (!outputFile9.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
                        qDebug() << "Error: Unable to open file for writing";

                    }
                // 创建文本流对象
                QTextStream out9(&outputFile9);
                // 将通道号和调整后的延迟写入文件
                out9 << "Timestamp: " << timeString << endl;
                // 关闭文件


                handleData2(dataChunk);
                emit sendCommand();

                qint64 bytesWritten = m_localFile1.write(dataChunk);
                if (bytesWritten == -1) {
                    qDebug() << "Failed to write data to local file.";
                    break;
                }

                buffer.remove(0, rangeLength);
            }

            m_localFile1.close();
        } else {
            qDebug() << "Failed to open local file for writing.";
        }

    }
}









QString TcpClient::convertGPSTime(const char* timestamp) {
    // 假设 timestamp 的格式是 hhmmss.sss
    if (strlen(timestamp) >= 6) {
        QString hh = QString(timestamp).mid(0, 2);
        QString mm = QString(timestamp).mid(2, 2);
        QString ss = QString(timestamp).mid(4, 2);
        return hh + ":" + mm + ":" + ss;
    } else {
        qDebug() << "Invalid timestamp format.";
        return QString();  // 返回空字符串表示转换失败
    }
}
void TcpClient::Time(const char* timestamp) {

    QString formattedTime = convertGPSTime(timestamp); // 将const char* 转换为 QString
        //qDebug() << "time2"<<formattedTime;
    emit timeUpdated(formattedTime);
}

//yys_解析声学数据
void TcpClient::handleData2(const QByteArray &data)
{

    // packetCount++;
    //qDebug() << "Packet Count: " << packetCount;
    // emit packetCountUpdated(packetCount);
    Acousticaltimedata=attitudetime(data);//yysw
    static int index = 0;
    qDebug() << "data size:" << data.size();

    ChannelData channelData; // 创建 ChannelData 对象
    const char *dataPtr = data.constData();
    int dataLength = data.size();
    //qDebug() << "Data size: " << dataLength;
    int channels = 16; // 通道数
    int currentChannel = 1; // 当前通道
    QVector<int> values;
    //values.resize(channels);


    values.clear();

    QVector<QVector<int>> allChannels(8, QVector<int>());
    // 在循环开始前，清空 allChannels 中的数据
    for (int i = 0; i < 8; ++i) {
        allChannels[i].clear();
    }
    const QByteArray headerPattern = "<<SF";
    const QByteArray footerPattern = "ED>>";

    int headerIndex = data.indexOf(headerPattern);
    int count = data.count(headerPattern);

    if (headerIndex != -1) {
        tcpbuffer.clear();
        // 找到声学数据包头 <<SF


        int acousticDataStart = headerIndex + headerPattern.size() + 40;


        int footerIndex = data.indexOf(footerPattern, acousticDataStart);

        if (footerIndex != -1) {
            // 找到声学数据尾 ED>>
           // qDebug() << "Find End" << index;

            // 计算声学数据的长度
            int acousticDataLength = footerIndex - acousticDataStart -8;

            // 提取声学数据
            QByteArray acousticData = data.mid(acousticDataStart, acousticDataLength);
            /// emit codedata(acousticData);


//            // 将声学数据转换为16进制字符串
//            QString hexString = acousticData.toHex();


//            // 获取十六进制字符串的长度
//            int hexLength = hexString.length();

//            const int chunkLength = 4;
//            // 创建一个 QVector 来存储数值

//            for (int i = 0; i < hexLength; i += chunkLength) {
//                // 提取每个切片
//                QString hexSlice = hexString.mid(i, chunkLength);

//                // 将切片分割为两个字符一组
//                QString firstByte = hexSlice.mid(0, 2);
//                QString secondByte = hexSlice.mid(2, 2);

//                // 反转两个字符的顺序
//                QString reversedHexSlice = secondByte + firstByte;

//                // 将反转后的切片转换为整数
//                bool ok;
//                int decimalValue = reversedHexSlice.toInt(&ok, 16);
                // 打印十进制表示的声学数据

//                qDebug() << "Decimal representation of acoustic data: " << decimalValue;


//                QByteArray binaryData;
//                binaryData.append(0x80); // 0b10000000
//                binaryData.append(0x02); // 0b00000010

                const int chunkSize = 2; // 每 2 个字节处理一个块

                QByteArray reversedBinaryData;

                // 处理每个 2 字节块
                for (int i = 0; i < acousticData.size(); i += chunkSize) {
                    if (i + chunkSize <= acousticData.size()) {
                        QByteArray chunk = acousticData.mid(i, chunkSize);
                        QByteArray reversedChunk;

                        // 反转 2 个字节的顺序
                        for (int j = chunkSize - 1; j >= 0; --j) {
                            reversedChunk.append(chunk[j]);
                        }

                        reversedBinaryData.append(reversedChunk);
                    }
                }

                // 将反转后的二进制数据转换为十进制数并打印
                //qDebug() << "Reversed Binary Data (Decimal):";

                // 逐块转换并打印
                for (int i = 0; i < reversedBinaryData.size(); i += chunkSize) {
                    if (i + chunkSize <= reversedBinaryData.size()) {
                        QByteArray chunk = reversedBinaryData.mid(i, chunkSize);
                       uint decimalValue = 0;
                        // 将字节数组转换为整数

                        for (int j = 0; j < chunkSize; ++j) {
                            decimalValue |= static_cast<uint>(static_cast<unsigned char>(chunk[j])) << (8 * (chunkSize - 1 - j));
                        }

                        //qDebug() << "Decimal Value:" << decimalValue;
                        values.append(decimalValue);


                    }
                }

//                if (ok) {
//                   // values.append(decimalValue);
//

//                } else {
//                    //qDebug() << "Error converting hex slice to decimal at position " << i;
//                    // 可以根据具体情况采取其他错误处理措施
//                }
            //}
            //qDebug() << " data: " << values.size();
            //            emit codedata(values);
            // 计算每个通道的数据数量
            int valuesPerChannel = values.size() / channels;

            // 检查是否有足够的数据以平均分配到每个通道
            if (valuesPerChannel * channels == values.size()) {
                // 将values中的数据平均分配到每个通道
                QVector<QVector<int>> channelData(channels, QVector<int>(valuesPerChannel));

                for (int i = 0; i < channels; ++i) {
                    for (int j = 0; j < valuesPerChannel; ++j) {
                        int index = i * valuesPerChannel + j;
                        channelData[i][j] = values[index];
                    }


                }
                processChannels(channelData, valuesPerChannel);

                // 显示通道1的数据
                QVector<int> channelData1 = channelData[0]; // 获取通道1的数据

                channelDataObject.setData(channelData1);

                // 调用显示函数
                m_WaveformWidget->displayWaveform(1, channelDataObject);

                //ceju(channelData1, valuesPerChannel);
                //                // 显示通道2的数据
                QVector<int> channelData2 = channelData[1]; // 获取通道1的数据

                //                // 创建一个 ChannelData 对象，并将 QVector<int> 数据赋值给它

                channelDataObject.setData(channelData2);

                //                // 调用显示函数
                   m_WaveformWidget->displayWaveform(2, channelDataObject);

                // 显示通道1的数据
                QVector<int> channelData3 = channelData[2]; // 获取通道1的数据

                // 创建一个 ChannelData 对象，并将 QVector<int> 数据赋值给它

                channelDataObject.setData(channelData3);

                // 调用显示函数
                m_WaveformWidget->displayWaveform(3, channelDataObject);
                //ceju3(channelData3, valuesPerChannel);

                //                // 显示通道4的数据
                QVector<int> channelData4 = channelData[3]; // 获取通道1的数据

                //                // 创建一个 ChannelData 对象，并将 QVector<int> 数据赋值给它

                               channelDataObject.setData(channelData4);

                //                // 调用显示函数
                                m_WaveformWidget->displayWaveform(4, channelDataObject);


                // 显示通道1的数据
                QVector<int> channelData5 = channelData[4]; // 获取通道1的数据

                // 创建一个 ChannelData 对象，并将 QVector<int> 数据赋值给它

                channelDataObject.setData(channelData5);

                // 调用显示函数
                m_WaveformWidget->displayWaveform(5, channelDataObject);


                // 显示通道6的数据
                QVector<int> channelData6 = channelData[5]; // 获取通道1的数据

                // 创建一个 ChannelData 对象，并将 QVector<int> 数据赋值给它

                channelDataObject.setData(channelData6);

                // 调用显示函数
                 m_WaveformWidget->displayWaveform(6, channelDataObject);



                // 显示通道7的数据
                QVector<int> channelData7 = channelData[6]; // 获取通道1的数据

                // 创建一个 ChannelData 对象，并将 QVector<int> 数据赋值给它

                channelDataObject.setData(channelData7);

                // 调用显示函数
                m_WaveformWidget->displayWaveform(7, channelDataObject);

                //                // 显示通道8的数据
                QVector<int> channelData8 = channelData[7]; // 获取通道1的数据

                //                // 创建一个 ChannelData 对象，并将 QVector<int> 数据赋值给它

                channelDataObject.setData(channelData8);

                //                // 调用显示函数
                m_WaveformWidget->displayWaveform(8, channelDataObject);



            } else {
                qDebug() << "Error: Unable to evenly distribute values among channels.";
            }


            // 设置下一次循环的起始位置为当前数据块的结束位置
            headerIndex = data.indexOf(headerPattern, footerIndex + footerPattern.size());
        } else {
            // 数据不完整，等待更多数据
            tcpbuffer += data.right(dataLength- headerIndex - 3);
        }
    }
    else{
        tcpbuffer.append(data);
    }
}
//yys表驱动法,将几个int型的数据对应到char上

Type_Converter conversion_table[] = {
    {2, 'A'},
    {3, 'B'},
    {6, 'C'},
    {10, 'D'}
};
char TcpClient::Convert_Data(const int conversion_type) {
    for (int i = 0; i < sizeof(conversion_table) / sizeof(conversion_table[0]); ++i) {
        if (conversion_table[i].Gold_Type==conversion_type) {
            return conversion_table[i].Num_Trans;
        }
    }
}
//void TcpClient::processChannels(const QVector<QVector<int>>& channelData, int valuesPerChannel)
//{
//    AcousticalData Acou;
//    for (int i = 0; i < channelData.size() && i < 8; ++i)
//    {
//        QVector<int> currentChannelData = channelData[i];
//        // 计算时间延迟
//        ceju_1(currentChannelData, valuesPerChannel, i + 1); // 通道序号从2开始
//    }
//    if(goldValue==10)
//    {
//        Acou.latency1=Trans3_Time[0];
//        Acou.latency2=Trans3_Time[1];
//        Acou.latency3=Trans3_Time[2];
//        Acou.latency4=Trans3_Time[3];
//        Acou.latency5=Trans3_Time[4];
//        Acou.latency6=Trans3_Time[5];
//        Acou.latency7=Trans3_Time[6];
//        Acou.latency8=Trans3_Time[7];
//        Acou.TransponderNum=Convert_Data(goldValue);
//        Acou.reltimestamp=Acousticaltimedata;
//        acodata.push_back(Acou);
//    }
//    if(goldValue==5)
//    {
//        Acou.latency1=Trans1_Time[0];
//        Acou.latency2=Trans1_Time[1];
//        Acou.latency3=Trans1_Time[2];
//        Acou.latency4=Trans1_Time[3];
//        Acou.latency5=Trans1_Time[4];
//        Acou.latency6=Trans1_Time[5];
//        Acou.latency7=Trans1_Time[6];
//        Acou.latency8=Trans1_Time[7];
//        Acou.TransponderNum=Convert_Data(goldValue);
//        Acou.reltimestamp=Acousticaltimedata;
//        acodata.push_back(Acou);
//    }
//    if(goldValue==6)
//    {
//        Acou.latency1=Trans6_Time[0];
//        Acou.latency2=Trans6_Time[1];
//        Acou.latency3=Trans6_Time[2];
//        Acou.latency4=Trans6_Time[3];
//        Acou.latency5=Trans6_Time[4];
//        Acou.latency6=Trans6_Time[5];
//        Acou.latency7=Trans6_Time[6];
//        Acou.latency8=Trans6_Time[7];
//        Acou.TransponderNum=Convert_Data(goldValue);
//        Acou.reltimestamp=Acousticaltimedata;
//        acodata.push_back(Acou);
//    }
//}

void TcpClient::processChannels(const QVector<QVector<int>>& channelData, int valuesPerChannel) {
    AcousticalData Acou;
    int numCores = std::thread::hardware_concurrency();
    std::vector<std::thread> threads;

    // 设置要处理的通道范围，这里假设前八个通道
    //int channelEnd = std::min(static_cast<int>(channelData.size()), 8);
    const int channelEnd = std::min(static_cast<int>(channelData.size()), 4);
    std::mutex mutex;
    QVector<double> threadTrans1Time(channelEnd, 0.0); // 在这里声明 threadTrans1Time，大小为 channelEnd

    // 创建线程处理前八个通道
    for (int i = 0; i < channelEnd; ++i) {
        // 创建线程并绑定到特定的 CPU 核心
        std::thread t([this, &channelData, valuesPerChannel, i, &mutex, &threadTrans1Time]() {
            // 计算时间延迟
            ceju_11(channelData[i], valuesPerChannel, i + 1, threadTrans1Time, mutex);
        });

        // 将线程绑定到不同的 CPU 核心
        DWORD_PTR threadAffinityMask = 1 << i;
        DWORD_PTR previousAffinityMask = SetThreadAffinityMask(t.native_handle(), threadAffinityMask);
        if (previousAffinityMask == 0)
        {
            std::cerr << "Error setting thread affinity: " << GetLastError() << std::endl;
        }
        threads.push_back(std::move(t));
    }

    // 等待所有线程完成
    for (auto& t : threads) {
        t.join();
    }
    if(goldValue==2)
    {
        Acou.latency1=Trans2_Time[0];
        Acou.latency2=Trans2_Time[1];
        Acou.latency3=Trans2_Time[2];
        Acou.latency4=Trans2_Time[3];
        Acou.latency5=Trans2_Time[4];
        Acou.latency6=Trans2_Time[5];
        Acou.latency7=Trans2_Time[6];
        Acou.latency8=Trans2_Time[7];
        Acou.TransponderNum=Convert_Data(goldValue);
        Acou.reltimestamp=Acousticaltimedata;
        acodata.push_back(Acou);
    }
    if(goldValue==3)
    {
        Acou.latency1=Trans3_Time[0];
        Acou.latency2=Trans3_Time[1];
        Acou.latency3=Trans3_Time[2];
        Acou.latency4=Trans3_Time[3];
        Acou.latency5=Trans3_Time[4];
        Acou.latency6=Trans3_Time[5];
        Acou.latency7=Trans3_Time[6];
        Acou.latency8=Trans3_Time[7];
        Acou.TransponderNum=Convert_Data(goldValue);
        Acou.reltimestamp=Acousticaltimedata;
        acodata.push_back(Acou);
    }
    if(goldValue==6)
    {
        Acou.latency1=Trans6_Time[0];
        Acou.latency2=Trans6_Time[1];
        Acou.latency3=Trans6_Time[2];
        Acou.latency4=Trans6_Time[3];
        Acou.latency5=Trans6_Time[4];
        Acou.latency6=Trans6_Time[5];
        Acou.latency7=Trans6_Time[6];
        Acou.latency8=Trans6_Time[7];
        Acou.TransponderNum=Convert_Data(goldValue);
        Acou.reltimestamp=Acousticaltimedata;
        acodata.push_back(Acou);
    }
    if(goldValue==10)
    {
        Acou.latency1=Trans6_Time[0];
        Acou.latency2=Trans10_Time[1];
        Acou.latency3=Trans10_Time[2];
        Acou.latency4=Trans10_Time[3];
        Acou.latency5=Trans10_Time[4];
        Acou.latency6=Trans10_Time[5];
        Acou.latency7=Trans10_Time[6];
        Acou.latency8=Trans10_Time[7];
        Acou.TransponderNum=Convert_Data(goldValue);
        Acou.reltimestamp=Acousticaltimedata;
        acodata.push_back(Acou);
    }

}

void TcpClient:: golddata(unsigned int value)
{
    //qDebug() << "gold" << value;
    goldValue = value;  // 将 value 设置为成员变量
}



void TcpClient:: onShengsuTextChanged(const QString &text)
{
    // qDebug() << "shengsu" << text;
    bool ok;
    shengsu = text.toUInt(&ok); // 将 QString 转换为 unsigned int
    if (!ok) {
        // 转换失败的处理
        qDebug() << "no";
    } else {
        // 转换成功的处理
        qDebug() << "ok" << shengsu;
    }
}

void TcpClient::ceju_11(const QVector<int>& channelData, int valuesPerChannel, int channelNumber, QVector<double>& threadTrans1Time, std::mutex& mutex) {

    int cpuCore = GetCurrentProcessorNumber();
    //std::cout << "Thread processing channel " << channelNumber << " is running on CPU " << cpuCore << std::endl;
    int* mutableChannelData = new int[channelData.size()];
    // 在写入数据前锁定互斥锁
    std::lock_guard<std::mutex> lock(mutex);
    std::copy(channelData.begin(), channelData.end(), mutableChannelData);

   if (goldValue == 6)
    {
        Trans6_Time[channelNumber] = mySignalProcessor.time_delay(gold_6, mutableChannelData, valuesPerChannel);
        qDebug() << "Time Delay_6" << channelNumber << ": " << Trans6_Time[channelNumber];





        saveTimeDelayToFile(channelNumber, Trans6_Time[channelNumber]);
        yourFunction_06(Trans6_Time[channelNumber], channelNumber);

    }
    else if (goldValue == 10)
    {

        Trans10_Time[channelNumber] = mySignalProcessor.time_delay(gold_10, mutableChannelData, valuesPerChannel);
        qDebug() << "Time Delay_10" << channelNumber << ": " << Trans10_Time[channelNumber];



        saveTimeDelayToFile(channelNumber, Trans10_Time[channelNumber]);
        yourFunction_10(Trans10_Time[channelNumber], channelNumber);


    }else if (goldValue == 3) {



        Trans3_Time[channelNumber] = mySignalProcessor.time_delay(gold_3, mutableChannelData, valuesPerChannel);
        qDebug() << "Time Delay_3" << channelNumber << ": " << Trans3_Time[channelNumber];



        saveTimeDelayToFile(channelNumber, Trans3_Time[channelNumber]);
        yourFunction_03(Trans3_Time[channelNumber], channelNumber);

    }

    else if (goldValue == 2)
    {

        Trans2_Time[channelNumber]= mySignalProcessor.time_delay(gold_2, mutableChannelData, valuesPerChannel);
        qDebug() << "Time Delay_2" << channelNumber << ": " << Trans2_Time[channelNumber];

        saveTimeDelayToFile(channelNumber, Trans2_Time[channelNumber]);
        yourFunction_02(Trans2_Time[channelNumber], channelNumber);


    }
    else if (goldValue == 5)
    {
        double time_de_5 = mySignalProcessor.time_delay(gold_5, mutableChannelData, valuesPerChannel);
        qDebug() << "Time Delay_5" << channelNumber << ": " << time_de_5;



        //        saveTimeDelayToFile(channelNumber, time_de_5);

        //        yourFunction_03(time_de_5, channelNumber);

    }
    delete[] mutableChannelData; // 清理内存
}

double TcpClient::attitudetime(const QByteArray &data){
    const QByteArray headerPattern = "<<SF";

    double  Timestamps1;
    int headerIndex = data.indexOf(headerPattern);

    if (headerIndex != -1) {
        // 计算数据起始索引
        int dataStartIndex = headerIndex + headerPattern.length();

        // 提取第25个到第32个字节的数据
        QByteArray extractedData = data.mid(dataStartIndex + 20, 8);
        unsigned int Par1, Par2;

        // 修正提取位置
        Par1 = (static_cast<unsigned char>(extractedData[3]) << 24) |
               (static_cast<unsigned char>(extractedData[2]) << 16) |
               (static_cast<unsigned char>(extractedData[1]) << 8) |
               static_cast<unsigned char>(extractedData[0]);

        Par2 = (static_cast<unsigned char>(extractedData[7]) << 24) |
               (static_cast<unsigned char>(extractedData[6]) << 16) |
               (static_cast<unsigned char>(extractedData[5]) << 8) |
               static_cast<unsigned char>(extractedData[4]);
        //qDebug() << "12:" << Par2;
        emit times(Par1);

        // 组合为完整的时间戳
        Timestamps =Par1 + static_cast<double>(Par2) / 10000000000;



        // 打印十六进制数据
        QString hexString;
        for (int i = 0; i < extractedData.size(); ++i) {
            hexString += QString("%1").arg(static_cast<unsigned char>(extractedData[i]), 2, 16, QChar('0')).toUpper();
        }
        //qDebug() << "提取的十六进制数据：" << hexString;

        //qDebug() << "attitude:" << Timestamps;//包头声学数据时间戳




        // 创建一个文件对象
        QFile outputFile1("time_xieju"+ timestamp +".txt");

        // 打开文件，如果无法打开则输出错误信息
        if (!outputFile1.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
            qDebug() << "Error: Unable to open file for writing";

        }
        // 创建文本流对象
        QTextStream out(&outputFile1);
        // 将通道号和调整后的延迟写入文件
        out << "Timestamp: " << Timestamps  << endl;

        // 关闭文件
        outputFile1.close();

        //////原始数据写入甲板单元时间戳//////

        //        // 创建一个文件对象
        //        QFile outputFile2("time_timede"+ timestamp +".txt");

        //        // 打开文件，如果无法打开则输出错误信息
        //        if (!outputFile2.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
        //            qDebug() << "Error: Unable to open file for writing";

        //        }
        //        // 创建文本流对象
        //        QTextStream out2(&outputFile2);
        //        // 将通道号和调整后的延迟写入文件
        //        out2<< "Timestamp: " << Timestamps  << endl;

        //        // 关闭文件
        //        outputFile2.close();






    }

    return Timestamps;

}
void TcpClient::saveTimeDelayToFile(int channelNumber, double time_de) {

    if (goldValue == 2) {


        if (receiveSinglePacket1) {
            // outputFile6.setFileName("t_S"+ timestamp +".txt");
            if (!outputFile6.isOpen()) {
                if (!outputFile6.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
                    qDebug() << "Error opening file for writing: " << outputFile6.errorString();
                    return;
                }
            }
            // 创建文本流对象
            QTextStream out6(&outputFile6);
            // 将通道号和调整后的延迟写入文件
            out6 << "2_channel"<< channelNumber << ": " <<  time_de<< endl;
            // 关闭文件
        }else if  (receiveSinglePacket) {

            if (!outputFile8.isOpen()) {
                if (!outputFile8.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
                    qDebug() << "Error opening file for writing: " << outputFile8.errorString();
                    return;
                }
            }
            // 创建文本流对象
            QTextStream out8(&outputFile8);
            // 将通道号和调整后的延迟写入文件
            out8 << "2_channel"<< channelNumber << ": " <<  time_de<< endl;
            // 关闭文件
        }





    }  else if (goldValue == 3) {



        if  (receiveSinglePacket1) {
            //outputFile6.setFileName("t_S"+ timestamp +".txt");
            if(!outputFile6.isOpen())
                if (!outputFile6.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
                    qDebug() << "outFile6: " << outputFile6.errorString();
                    return;
                }
            // 创建文本流对象
            QTextStream out6(&outputFile6);
            // 将通道号和调整后的延迟写入文件
            out6 << "3_channel" << channelNumber << ": "<<  time_de<< endl;
            // 关闭文件


        }else if  (receiveSinglePacket) {

            if (!outputFile8.isOpen()) {
                if (!outputFile8.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
                    qDebug() << "Error opening file for writing: " << outputFile8.errorString();
                    return;
                }
            }
            // 创建文本流对象
            QTextStream out8(&outputFile8);
            // 将通道号和调整后的延迟写入文件
            out8 << "3_channel" << channelNumber << ": "<<  time_de<< endl;
            // 关闭文件
        }



    }else if (goldValue == 6) {



        //outputFile6.setFileName("t_S"+ timestamp +".txt");
        if  (receiveSinglePacket1) {
            if(!outputFile6.isOpen())
                if (!outputFile6.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
                    qDebug() << "outFile6: " << outputFile6.errorString();
                    return;
                }
            // 创建文本流对象
            QTextStream out6(&outputFile6);
            // 将通道号和调整后的延迟写入文件
            out6 << "6_channel"<< channelNumber << ": " <<  time_de<< endl;
            // 关闭文件

        }else if  (receiveSinglePacket) {
            if (!outputFile8.isOpen()) {
                if (!outputFile8.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
                    qDebug() << "Error opening file for writing: " << outputFile8.errorString();
                    return;
                }
            }
            // 创建文本流对象
            QTextStream out8(&outputFile8);
            // 将通道号和调整后的延迟写入文件
            out8 << "6_channel"<< channelNumber << ": " <<  time_de<< endl;
            // 关闭文件
        }





    }else if (goldValue == 10) {






        //outputFile6.setFileName("t_S"+ timestamp +".txt");
        if  (receiveSinglePacket1) {
            if(!outputFile6.isOpen())
                if (!outputFile6.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
                    qDebug() << "outFile6: " << outputFile6.errorString();
                    return;
                }
            // 创建文本流对象
            QTextStream out6(&outputFile6);
            // 将通道号和调整后的延迟写入文件
            out6 << "10_channel" << channelNumber << ": "<<  time_de<< endl;
            // 关闭文件

        }else if  (receiveSinglePacket) {
            if (!outputFile8.isOpen()) {
                if (!outputFile8.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
                    qDebug() << "Error opening file for writing: " << outputFile8.errorString();
                    return;
                }
            }
            // 创建文本流对象
            QTextStream out8(&outputFile8);
            // 将通道号和调整后的延迟写入文件
            out8 << "10_channel" << channelNumber << ": "<<  time_de<< endl;
            // 关闭文件
        }







    }







}
//yys_包头

void TcpClient::yourFunction_02(double time_de, int channelNumber) {
    const double b = 0.3885;
    const double speedOfSound = 1.5;  // 声速，单位：米/秒
    double adjustedDelay;

    // 计算调整后的延迟
    adjustedDelay =  ((time_de - b) * 1000) / 2.0 * speedOfSound;

    if (receiveSinglePacket1) {
        if (!outputFile7.isOpen())
            // 打开文件，如果无法打开则输出错误信息
            if (!outputFile7.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
                qDebug() << "Error: Unable to open file for writing11";

            }
        // 创建文本流对象
        QTextStream out7(&outputFile7);
        // 将通道号和调整后的延迟写入文件
        out7 << "2_Channel" << channelNumber << ": " << adjustedDelay << endl;
        // 关闭文件
    }else if (receiveSinglePacket) {

        if (!outputFile9.isOpen())
            // 打开文件，如果无法打开则输出错误信息
            if (!outputFile9.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
                qDebug() << "Error: Unable to open file for writing11";

            }
        // 创建文本流对象
        QTextStream out9(&outputFile9);
        // 将通道号和调整后的延迟写入文件
        out9 << "2_Channel" << channelNumber << ": " << adjustedDelay << endl;
        // 关闭文件
    }


    // 打开文件，如果无法打开则输出错误信息
    outputFile1.setFileName("time_xieju"+ timestamp +".txt");
    if (!outputFile1.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
        qDebug() << "Error: Unable to open file for writing";
        return;
    }

    // 创建文本流对象
    QTextStream out1(&outputFile1);
    // 将通道号和调整后的延迟写入文件
    out1 << "2_Channel" << channelNumber << ": " << adjustedDelay << endl;

    // 关闭文件
    outputFile1.close();

    if (channelNumber == 1 && adjustedDelay>=0) {
        emit time_delay(time_de, adjustedDelay);
    }else if (channelNumber == 2 && adjustedDelay>=0) {
        emit time_delay(time_de, adjustedDelay);
    }else if (channelNumber == 3 && adjustedDelay>=0) {
        emit time_delay(time_de, adjustedDelay);
    }




}

void TcpClient::yourFunction_03(double time_de, int channelNumber) {
    const double b = 0.3885;
    const double speedOfSound = 1.5;  // 声速，单位：米/秒

    // 计算调整后的延迟
    double adjustedDelay =  ((time_de - b) * 1000) / 2.0 * speedOfSound;

    if (receiveSinglePacket1) {
        if (!outputFile7.isOpen())
            // 打开文件，如果无法打开则输出错误信息
            if (!outputFile7.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
                qDebug() << "Error: Unable to open file for writing";

            }
        // 创建文本流对象
        QTextStream out7(&outputFile7);
        // 将通道号和调整后的延迟写入文件
        out7 << "3_Channel" << channelNumber << ": " << adjustedDelay << endl;
        // 关闭文件

    }else if (receiveSinglePacket) {
        if (!outputFile9.isOpen())
            // 打开文件，如果无法打开则输出错误信息
            if (!outputFile9.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
                qDebug() << "Error: Unable to open file for writing11";

            }
        // 创建文本流对象
        QTextStream out9(&outputFile9);
        // 将通道号和调整后的延迟写入文件
        out9 << "3_Channel" << channelNumber << ": " << adjustedDelay << endl;
        // 关闭文件
    }

    // 打开文件，如果无法打开则输出错误信息
    outputFile1.setFileName("time_xieju"+ timestamp +".txt");
    if (!outputFile1.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
        qDebug() << "Error: Unable to open file for writing";
        return;
    }

    // 创建文本流对象
    QTextStream out1(&outputFile1);
    // 将通道号和调整后的延迟写入文件
    out1 << "3_Channel" << channelNumber << ": " << adjustedDelay << endl;

    // 关闭文件
    outputFile1.close();



    if (channelNumber == 1 && adjustedDelay>=0) {
        emit time_delay_02(time_de, adjustedDelay);
    }else if (channelNumber == 2 && adjustedDelay>=0) {
        emit time_delay_02(time_de, adjustedDelay);
    }else if (channelNumber == 3 && adjustedDelay>=0) {
        emit time_delay_02(time_de, adjustedDelay);
    }












}
void TcpClient::yourFunction_06(double time_de, int channelNumber) {
    const double b = 0.3885;
    const double speedOfSound = 1.5;  // 声速，单位：米/秒
    static int channelsProcessed = 0;

    // 计算调整后的延迟
    double adjustedDelay =  ((time_de - b) * 1000) / 2.0 * speedOfSound;




    if (receiveSinglePacket1) {


        if (!outputFile7.isOpen())
            // 打开文件，如果无法打开则输出错误信息
            if (!outputFile7.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
                qDebug() << "Error: Unable to open file for writing";

            }
        // 创建文本流对象
        QTextStream out7(&outputFile7);
        // 将通道号和调整后的延迟写入文件
        out7 << "6_Channel" << channelNumber << ": " << adjustedDelay << endl;
        // 关闭文件

    }else if (receiveSinglePacket) {

        if (!outputFile9.isOpen())
            // 打开文件，如果无法打开则输出错误信息
            if (!outputFile9.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
                qDebug() << "Error: Unable to open file for writing11";

            }
        // 创建文本流对象
        QTextStream out9(&outputFile9);
        // 将通道号和调整后的延迟写入文件
        out9 << "6_Channel" << channelNumber << ": " << adjustedDelay << endl;
        // 关闭文件

    }

    // 打开文件，如果无法打开则输出错误信息
    outputFile1.setFileName("time_xieju"+ timestamp +".txt");
    if (!outputFile1.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
        qDebug() << "Error: Unable to open file for writing";
        return;
    }

    // 创建文本流对象
    QTextStream out1(&outputFile1);
    // 将通道号和调整后的延迟写入文件
    out1 << "6_Channel" << channelNumber << ": " << adjustedDelay << endl;

    // 关闭文件
    outputFile1.close();

    if (channelNumber == 1 && adjustedDelay>=0) {
        emit time_delay_03(time_de, adjustedDelay);
    }else if (channelNumber == 2 && adjustedDelay>=0) {
        emit time_delay_03(time_de, adjustedDelay);
    }else if (channelNumber == 3 && adjustedDelay>=0) {
        emit time_delay_03(time_de, adjustedDelay);
    }



}
void TcpClient::yourFunction_10(double time_de, int channelNumber) {
    const double b = 0.3885;
    const double speedOfSound = 1.506;  // 声速，单位：米/秒


    // 计算调整后的延迟
    double adjustedDelay =  ((time_de - b) * 1000) / 2.0 * speedOfSound;


    if (receiveSinglePacket1) {
        if (!outputFile7.isOpen())
            // 打开文件，如果无法打开则输出错误信息
            if (!outputFile7.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
                qDebug() << "Error: Unable to open file for writing";

            }
        // 创建文本流对象
        QTextStream out7(&outputFile7);
        // 将通道号和调整后的延迟写入文件
        out7 << "10_Channel" << channelNumber << ": " << adjustedDelay << endl;
        // 关闭文件

    } else if (receiveSinglePacket) {

        if (!outputFile9.isOpen())
            // 打开文件，如果无法打开则输出错误信息
            if (!outputFile9.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
                qDebug() << "Error: Unable to open file for writing11";

            }
        // 创建文本流对象
        QTextStream out9(&outputFile9);
        // 将通道号和调整后的延迟写入文件
        out9 << "10_Channel" << channelNumber << ": " << adjustedDelay << endl;
        // 关闭文件

    }

    // 打开文件，如果无法打开则输出错误信息
    outputFile1.setFileName("time_xieju"+ timestamp +".txt");
    if (!outputFile1.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
        qDebug() << "Error: Unable to open file for writing";
        return;
    }

    // 创建文本流对象
    QTextStream out1(&outputFile1);
    // 将通道号和调整后的延迟写入文件
    out1 << "10_Channel" << channelNumber << ": " << adjustedDelay << endl;

    // 关闭文件
    outputFile1.close();


    if (channelNumber == 1 && adjustedDelay>=0) {
        emit time_delay_04(time_de, adjustedDelay);
    }else if (channelNumber == 2 && adjustedDelay>=0) {
        emit time_delay_04(time_de, adjustedDelay);
    }else if (channelNumber == 3 && adjustedDelay>=0) {
        emit time_delay_04(time_de, adjustedDelay);
    }






}

void TcpClient::onDisConnected()
{
    connectionCount = 0;
    m_bConnected = false;

}
//定时器模拟数据
void TcpClient::onTimeout()
{

}

WaveformWidget *TcpClient::getWaveformWidget() const
{
    return m_WaveformWidget;
}

void TcpClient::bind(QHostAddress Address, quint16 port)
{
    //    m_qTcpSocket.bind(Address,port);
    //    m_qTcpSocket.connectToHost(Address, port);
}

void TcpClient::handlePacklength(const int &range)
{

    //数据包大小
    rangeLength=range*424*16+56;


}


void TcpClient::run()
{
    // 在run函数中执行线程的主要工作
    // 这是线程的入口点，线程将在这里执行任务
    connect(&m_qTcpSocket, &QTcpSocket::readyRead, this, &TcpClient::handleDataReceived);
    connect(&m_qTcpSocket1, &QTcpSocket::readyRead, this, &TcpClient::handleDataReceived_2);

    exec();


}
ChannelData TcpClient::getProcessedData() const
{
    return processedData;
}
