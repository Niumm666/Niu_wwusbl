#include "serialcorresponde.h"
#include <QSerialPort>
#include <QDebug>
#include <QDateTime>
#include <sstream>
#include <QString>
#include <cmath>
#include <cstdlib>
#include <iostream>
#include <QDir>
SerialCorresponde::SerialCorresponde(QObject *parent)
    : QThread{parent}
{
    s=new QSerialPort(this);

    timestamp = QDateTime::currentDateTime().toString("_yyyyMMdd_hhmmss");

    receiveSingle11=false;

}

SerialCorresponde::~SerialCorresponde()
{

}
void SerialCorresponde::Stoping()
{

    if(FileTxthrp.isOpen() && File12.isOpen())
    {
        FileTxthrp.close();
        File12.close();
    }


    // 清空串口缓存
    if(s->isOpen())
        s->clear();


    // 结束线程
    if(isRunning())
    {
        quit();
        exit();
    }
}

void SerialCorresponde::run()
{
    connect(s, &QSerialPort::readyRead, this, &SerialCorresponde::onSerialPortReadyRead);
    exec();

}
void SerialCorresponde::setReceiveSingle(bool value) {
    //QMutexLocker locker(&mutex);  // 锁定 mutex
    //     receiveSingle11 = value;
    //        qDebug() << "Received11"<< value;
}

void SerialCorresponde::endfilehrp()
{

}
void SerialCorresponde::onSerialPortReadyRead()
{
    timestamp = QDateTime::currentDateTime().toString("_yyyyMMdd_hhmmss");


    if(!s->isOpen())
        if(!s->open(QIODevice::ReadOnly))
        {

            qDebug() << "HR" << s->errorString();
            return;
        }
    if(!FileTxthrp.isOpen() || !File12.isOpen())
    {


        if(receiveSingle11==true)
        {
            // qDebug() << "Received11"<< receiveSingle11;
            //qDebug()<<" l ";
            QDir FolderTxt("./Data_lunxun/HRP/");
            if(!FolderTxt.exists())
                FolderTxt.mkpath(".");


            FileTxthrp.setFileName(FolderTxt.path() +"/hrp_time" + timestamp + ".txt");
            File12.setFileName(FolderTxt.path() +"/receive_hrp_data" + timestamp + ".dat");
            if(!FileTxthrp.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)
                || !File12.open(QIODevice::WriteOnly | QIODevice::Append))
            {

                qDebug() << "HRP" << FileTxthrp.errorString();
                qDebug() << "HRP" << File12.errorString();

                return;
            }
        }
        else {
            qDebug()<<" b ";
            QDir FolderTxt("./Data/HRP/" + QString::number(goldvalue));
            if(!FolderTxt.exists())
                FolderTxt.mkpath(".");


            FileTxthrp.setFileName(FolderTxt.path() +"/hrp_time" + timestamp + ".txt");
            File12.setFileName(FolderTxt.path() +"/receive_hrp_data" + timestamp + ".dat");
            if(!FileTxthrp.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)
                || !File12.open(QIODevice::WriteOnly | QIODevice::Append))
            {

                qDebug() << "HRP" << FileTxthrp.errorString();
                qDebug() << "HRP" << File12.errorString();

                return;
            }

        }



    }
    OutTxthrp.setDevice(&FileTxthrp);









    static QByteArray buffer;
    rangeLength=69;
    buffer.append(s->readAll());

    //     QString bufferAsString = QString::fromUtf8(buffer);

    //     // 使用 qDebug 打印 bufferAsString


    while (true) {
        int pos = buffer.indexOf("\r\n"); // 查找第一个回车换行符
        if (pos == -1) {
            // 如果没有找到回车换行符，退出循环
            break;
        }

        QDateTime currentTime = QDateTime::currentDateTime();
        QString timeString = currentTime.toString("yyyy-MM-dd hh:mm:ss.zzz");
        QByteArray timeBytes = timeString.toUtf8();


        OutTxthrp << "Timestamp: " << timeString << endl;
        qint64 bytesWritten11= File12.write(timeBytes);


        // 提取以回车换行符结尾的数据包
        QByteArray packet = buffer.left(pos);

        // 处理数据
        handleData2(packet);

        qint64 bytesWritten = File12.write(packet);
        if (bytesWritten == -1) {
            qDebug() << "Failed to write data to local file. Data chunk size:" << packet.size();
        } else {
            // qDebug() << "Successfully wrote" << bytesWritten << "bytes to File12.";
            File12.flush();  // 确保数据被写入到磁盘
        }

        // 移除已处理的数据和回车换行符
        buffer.remove(0, pos + 2); // 移除数据和 "\r\n"（2 个字节）
    }







}


















void SerialCorresponde::handleData2(const QByteArray &data)
{
    try {
        if (data.isEmpty()) {
            qDebug() << "Received empty data.";
            throw std::runtime_error("Received empty data.");
        }

        QString receivedData = QString::fromUtf8(data.constData(), data.size());
        std::string receivedString = receivedData.toStdString();
        std::istringstream iss(receivedString);

        bool foundPASHR = false;
        bool foundGNGGA = false;
        // qDebug() << "Before parsing:" << QString::fromStdString(receivedString);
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

                    //                     if (!outputFile12.isOpen()) {
                    //                         if (!outputFile12.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
                    //                             qDebug() << "Error: Unable to open file for writing";
                    //                             return;
                    //                         }
                    //                     }
                    //                     // 创建文本流对象
                    //                     QTextStream out12(&outputFile12);
                    //                     // 将通道号和调整后的延迟写入文件
                    //                              OutTxthrp << "Timestamp: " << timeString << endl;
                    OutTxthrp << "" << nmeaCharArray << "\n";


                }

            }
        }

        if (!foundPASHR) {
            //  qDebug() << "Did not find $PASHR in the received data.";
        }


    } catch (const std::exception &e) {
        qDebug() << "Exception: " << e.what();
    }
}
void SerialCorresponde::parseGNGRS(const char* nmea) {

    // double temp_Time = timedata; // 确保 timedata 是定义过的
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
    // AttitudeData att_data;

    std::getline(iss, timestamp, ','); // 绝对时间
    std::getline(iss, vh, ',');        // 航向
    std::getline(iss, token, ',');     // 跳过不需要的字段
    std::getline(iss, roll, ',');      // 横摇
    std::getline(iss, pitch, ',');     // 纵摇

    // 检查字段是否缺失
    if (!vh.empty() && !roll.empty() && !pitch.empty()) {
        //  qDebug() << "Heading: " << QString::fromStdString(vh);
        // qDebug() << "Roll: " << QString::fromStdString(roll);
        //qDebug() << "Pitch: " << QString::fromStdString(pitch);



        //emit signaltemp("WWY");
        //emit attitude("123", "456", "789");

        emit attitude(QString::fromStdString(vh), QString::fromStdString(roll), QString::fromStdString(pitch));


    } else {
        qDebug() << "Error: vh, roll, or pitch is missing.";
        // emit sendps();
        return;

    }
    // qDebug() << "Conversion error: " << att_data.Pitch;
}

void SerialCorresponde::onSerialPortReadyRead1()
{


    //     if(!hrp->isOpen())
    //         if(!hrp->open(QIODevice::ReadOnly))
    //         {

    //             qDebug() << "GPS" << hrp->errorString();
    //             return;
    //         }
    //     if(!FileTxtGPS.isOpen() || !File11.isOpen())
    //     {
    //         FileTxtGPS.setFileName("GPS_time" + timestamp + ".txt");
    //         File12.setFileName("GPS_data" + timestamp + ".dat");

    //         if(!FileTxtGPS.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)
    //             || !File11.open(QIODevice::WriteOnly | QIODevice::Append))
    //         {

    //             qDebug() << "GPS" << FileTxtGPS.errorString();
    //             qDebug() << "GPS" << File11.errorString();

    //             return;
    //         }
    //     }
    //     OutTxtGPS.setDevice(&FileTxtGPS);



    //     static QByteArray buffer;
    //     rangeLength = 69; // GGA
    //     buffer.append(hrp->readAll());



    //     while (buffer.size() >= rangeLength) {
    //         QByteArray dataChunk = buffer.left(rangeLength);
    //         //qDebug() << "Data Chunk:" << dataChunk.toHex();
    //         QDateTime currentTime = QDateTime::currentDateTime();
    //         QString timeString = currentTime.toString("yyyy-MM-dd hh:mm:ss.zzz");

    //         // 使用已有的 QTextStream 对象

    //         OutTxtGPS << "Timestamp: " << timeString << endl;

    //         // 调用数据处理函数
    //         handleData(dataChunk);
    //         // 将数据写入文件

    //         // 将数据块写入 dataFile
    //         qint64 bytesWritten = File11.write(dataChunk);
    //         if (bytesWritten == -1) {
    //             qDebug() << "Failed to write data to local file. Data chunk size:" << dataChunk.size();
    //         } else {
    //             // qDebug() << "Successfully wrote" << bytesWritten << "bytes to File12.";
    //             File11.flush();  // 确保数据被写入到磁盘
    //         }
    //         buffer.remove(0, rangeLength);
    //     }

}





void SerialCorresponde::handleData(const QByteArray &data)
{
    //     try {
    //         if (data.isEmpty()) {
    //             qDebug() << "Received empty data.";
    //             throw std::runtime_error("Received empty data.");
    //         }

    //         QString receivedData = QString::fromUtf8(data.constData(), data.size());
    //         std::string receivedString = receivedData.toStdString();
    //         std::istringstream iss(receivedString);

    //         bool foundGNGGA = false;
    //         std::string line;
    //         while (std::getline(iss, line)) {
    //             if (line.find("$GNGGA") != std::string::npos) {
    //                 // 找到 $PASHR 的位置
    //                 size_t startPos = line.find("$GNGGA");
    //                 if (startPos != std::string::npos) {
    //                     // 提取从 $PASHR 开始到行末的数据
    //                     std::string pashrData = line.substr(startPos);

    //                     // 确保 nmeaCharArray 大小足够
    //                     char nmeaCharArray[256];
    //                     strncpy(nmeaCharArray, pashrData.c_str(), sizeof(nmeaCharArray) - 1);
    //                     nmeaCharArray[sizeof(nmeaCharArray) - 1] = '\0';

    //                     qDebug() << "Before parsing:" << QString::fromStdString(nmeaCharArray);

    //                     parseGNRMC(nmeaCharArray);

    ////                     if (!outputFile11.isOpen()) {
    ////                         if (!outputFile11.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
    ////                             qDebug() << "Error: Unable to open file for writing";
    ////                             return;
    ////                         }
    ////                     }
    ////                     // 创建文本流对象
    ////                     QTextStream out11(&outputFile11);
    ////                     // 将通道号和调整后的延迟写入文件
    //                     OutTxtGPS << "" << nmeaCharArray << "\n";


    //                 }

    //             }
    //         }

    //         if (!foundGNGGA) {
    //             //  qDebug() << "Did not find $PASHR in the received data.";
    //         }


    //     } catch (const std::exception &e) {
    //         qDebug() << "Exception: " << e.what();
    //     }
}
void SerialCorresponde::parseGNRMC(const char* nmea)
{
    //     char sentence[256];
    //     strncpy(sentence, nmea, sizeof(sentence) - 1);
    //     sentence[sizeof(sentence) - 1] = '\0';  // 确保字符串以 '\0' 结尾

    //     char* timestamp = nullptr;
    //     char* latitude = nullptr;
    //     char* longitude = nullptr;
    //     char* latitudeDirection = nullptr;
    //     char* longitudeDirection = nullptr;
    //     char*  height = nullptr;
    //     //    double temp_Time=timedata;
    //     //    GPSData temp_gps;

    //     char* token = strtok(sentence, ",");
    //     while (token != NULL) {
    //         if (strcmp(token, "$GNGGA") == 0) {
    //             timestamp = strtok(NULL, ",");

    //             latitude = strtok(NULL, ",");
    //             latitudeDirection = strtok(NULL, ",");
    //             longitude = strtok(NULL, ",");
    //             longitudeDirection = strtok(NULL, ",");
    //             strtok(NULL, ",");
    //             strtok(NULL, ",");
    //             strtok(NULL, ",");
    //             height = strtok(NULL, ",");  // 获取高度字段

    //             if (latitude == NULL || longitude == NULL|| height == NULL) {
    //                 qDebug() << "Error: Latitude or longitude is missing.";
    //                 return;
    //             }

    //             emit processLocation(latitude, longitude);
    //             emit Time(timestamp);
    //             qDebug() << "Latitude: " << latitude << " " << latitudeDirection;
    //             qDebug() << "Longitude: " << longitude << " " << longitudeDirection;
    //             qDebug() << "Longitude: " << height;

    //             break;  // 仅处理一次，防止重复提取
    //         }

    //         token = strtok(NULL, ",");
    //     }






}
