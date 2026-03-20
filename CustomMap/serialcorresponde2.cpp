#include "serialcorresponde2.h"
#include <QSerialPort>
#include <QDebug>
#include <QDateTime>
#include <sstream>
#include <QString>
#include <cmath>
#include <cstdlib>
#include <iostream>
#include <QDir>
serialcorresponde2::serialcorresponde2(QObject *parent)
    : QThread{parent}
{
    hrp=new QSerialPort(this);
    timestamp = QDateTime::currentDateTime().toString("_yyyyMMdd_hhmmss");
    receiveSingle=false;
}

serialcorresponde2::~serialcorresponde2()
{

}
void serialcorresponde2::Stoping()
{
    // 关闭文件
    if(FileTxtGPS.isOpen() && File11.isOpen())
    {
        FileTxtGPS.close();
        File11.close();
    }


    if(hrp->isOpen())
        hrp->clear();

    // 结束线程
    if(isRunning())
    {
        quit();
        exit();
    }
}

void serialcorresponde2::run()
{

    connect(hrp, &QSerialPort::readyRead, this, &serialcorresponde2::onSerialPortReadyRead1);
    exec();
}
void serialcorresponde2::setReceiveSingle(bool value) {

    //receiveSingle = value;
    // //qDebug() << "Received"<< value;
}
void serialcorresponde2::onSerialPortReadyRead1()
{

    timestamp = QDateTime::currentDateTime().toString("_yyyyMMdd_hhmmss");

    if(!hrp->isOpen())
        if(!hrp->open(QIODevice::ReadOnly))
        {

            qDebug() << "GPS" << hrp->errorString();
            return;
        }
    if(!FileTxtGPS.isOpen() || !File11.isOpen())
    {


        if(receiveSingle==true)
        {
            QDir FolderTxt("./Data_lunxun/GPS/");
            if(!FolderTxt.exists())
                FolderTxt.mkpath(".");

            FileTxtGPS.setFileName(FolderTxt.path() +"/GPS_time" + timestamp + ".txt");
            File11.setFileName(FolderTxt.path() +"/receive_GPS_data" + timestamp + ".dat");

            if(!FileTxtGPS.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)
                || !File11.open(QIODevice::WriteOnly | QIODevice::Append))
            {

                qDebug() << "GPS" << FileTxtGPS.errorString();
                qDebug() << "GPS" << File11.errorString();

                return;
            }




        }else{

            QDir FolderTxt("./Data/GPS/" + QString::number(goldvalue));
            if(!FolderTxt.exists())
                FolderTxt.mkpath(".");
            FileTxtGPS.setFileName(FolderTxt.path() +"/GPS_time" + timestamp + ".txt");
            File11.setFileName(FolderTxt.path() +"/receive_GPS_data" + timestamp + ".dat");

            if(!FileTxtGPS.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)
                || !File11.open(QIODevice::WriteOnly | QIODevice::Append))
            {

                qDebug() << "GPS" << FileTxtGPS.errorString();
                qDebug() << "GPS" << File11.errorString();

                return;
            }
        }


    }
    OutTxtGPS.setDevice(&FileTxtGPS);



    static QByteArray buffer;
    rangeLength = 70; // GGA
    buffer.append(hrp->readAll());
    //QString bufferAsString = QString::fromUtf8(buffer);

    //// 使用 qDebug 打印 bufferAsString
    //qDebug() << bufferAsString;


    while (true) {
        int pos = buffer.indexOf("\r\n"); // 查找第一个回车换行符
        if (pos == -1) {
            // 如果没有找到回车换行符，退出循环
            break;
        }

        QDateTime currentTime = QDateTime::currentDateTime();
        QString timeString = currentTime.toString("yyyy-MM-dd hh:mm:ss.zzz");
        QByteArray timeBytes = timeString.toUtf8();

        OutTxtGPS << "Timestamp: " << timeString << endl;
        qint64 bytesWritten1= File11.write(timeBytes);

        // 提取以回车换行符结尾的数据包
        QByteArray packet = buffer.left(pos);

        // 处理数据
        handleData(packet);

        qint64 bytesWritten = File11.write(packet);

        if (bytesWritten == -1) {
            //qDebug() << "Failed to write data to local file. Data chunk size:" << packet.size();
        } else {
            // qDebug() << "Successfully wrote" << bytesWritten << "bytes to File11.";
            File11.flush();  // 确保数据被写入到磁盘
        }

        // 移除已处理的数据和回车换行符
        buffer.remove(0, pos + 2); // 移除数据和 "\r\n"（2 个字节）

    }


}

void serialcorresponde2::endfileGPS()
{

}





void serialcorresponde2::handleData(const QByteArray &data)
{
    try {
        if (data.isEmpty()) {
            qDebug() << "Received empty data.";
            throw std::runtime_error("Received empty data.");
        }

        QString receivedData = QString::fromUtf8(data.constData(), data.size());
        std::string receivedString = receivedData.toStdString();
        std::istringstream iss(receivedString);

        bool foundGNGGA = false;
        std::string line;
        while (std::getline(iss, line)) {
            if (line.find("$GPGGA") != std::string::npos) {
                // 找到 $PASHR 的位置
                size_t startPos = line.find("$GPGGA");
                if (startPos != std::string::npos) {
                    // 提取从 $PASHR 开始到行末的数据
                    std::string pashrData = line.substr(startPos);

                    // 确保 nmeaCharArray 大小足够
                    char nmeaCharArray[256];
                    strncpy(nmeaCharArray, pashrData.c_str(), sizeof(nmeaCharArray) - 1);
                    nmeaCharArray[sizeof(nmeaCharArray) - 1] = '\0';

                    //qDebug() << "Before parsing:" << QString::fromStdString(nmeaCharArray);

                    parseGNRMC(nmeaCharArray);

                    //                     if (!outputFile11.isOpen()) {
                    //                         if (!outputFile11.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
                    //                             qDebug() << "Error: Unable to open file for writing";
                    //                             return;
                    //                         }
                    //                     }
                    //                     // 创建文本流对象
                    //                     QTextStream out11(&outputFile11);
                    //                     // 将通道号和调整后的延迟写入文件
                    OutTxtGPS << "" << nmeaCharArray << "\n";


                }

            }
        }

        if (!foundGNGGA) {
            //  qDebug() << "Did not find $PASHR in the received data.";
        }


    } catch (const std::exception &e) {
        qDebug() << "Exception: " << e.what();
    }
}
void serialcorresponde2::parseGNRMC(const char* nmea)
{
    char sentence[256];
    strncpy(sentence, nmea, sizeof(sentence) - 1);
    sentence[sizeof(sentence) - 1] = '\0';  // 确保字符串以 '\0' 结尾

    char* timestamp = nullptr;
    char* latitude = nullptr;
    char* longitude = nullptr;
    char* latitudeDirection = nullptr;
    char* longitudeDirection = nullptr;
    char*  height = nullptr;
    //    double temp_Time=timedata;
    //    GPSData temp_gps;

    char* token = strtok(sentence, ",");
    while (token != NULL) {
        if (strcmp(token, "$GPGGA") == 0) {
            timestamp = strtok(NULL, ",");

            latitude = strtok(NULL, ",");
            latitudeDirection = strtok(NULL, ",");
            longitude = strtok(NULL, ",");
            longitudeDirection = strtok(NULL, ",");
            strtok(NULL, ",");
            strtok(NULL, ",");
            strtok(NULL, ",");
            height = strtok(NULL, ",");  // 获取高度字段

            if (latitude == NULL || longitude == NULL|| height == NULL) {
                qDebug() << "Error: Latitude or longitude is missing.";
                return;
            }

            emit processLocation(latitude, longitude);
            emit Time(timestamp);
            emit elevation(height);
            //qDebug() << "Latitude: " << latitude << " " << latitudeDirection;
            //qDebug() << "Longitude: " << longitude << " " << longitudeDirection;
            //qDebug() << "h: " << height;

            break;  // 仅处理一次，防止重复提取
        }

        token = strtok(NULL, ",");
    }






}
