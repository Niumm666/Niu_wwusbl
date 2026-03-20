#include "serialport.h"
#include "ui_serialport.h"
#include "serialport.h"
#include "ui_serialport.h"
#include <QSerialPort>
#include <QSerialPortInfo> //提供设备现有串行端口的信息
#include <QtWidgets/QTableWidget>
#include <QDialog>
#include <QFormLayout>
#include <QLineEdit>
#include <QMessageBox>
#include <QStringList>
#include <QTableWidgetItem>
#include <QGridLayout>
#include <QLabel>
#include <QGraphicsView>
#include <sstream>
#include <QString>
#include <cmath>
#include <cstdlib>
#include <iostream>
#include <QDebug>
#include <QGraphicsScene>
#include <QGraphicsProxyWidget>
#include  <QPushButton>
#include <QTableWidget>
#include <QThread>
#include "tcpclient.h"
Serialport::Serialport(QWidget *parent) :
    QWidget(parent),

    ui(new Ui::Serialport)
{
    ui->setupUi(this);
    this->setWindowTitle("串口设置");
     this->resize(900, 500);
    serialPort=new QSerialPort(this);
    serialPort1=new QSerialPort(this);
    int currentRow = 0;
    ui->comboBox_9->addItem("COM1");
    ui->comboBox_14->addItem("COM2");
    QComboBox *baudRateComboBox = ui->comboBox_10;
    baudRateComboBox->addItem("115200", QSerialPort::Baud115200);
    baudRateComboBox->addItem("9600", QSerialPort::Baud9600);

    QComboBox *baudRateComboBox1 = ui->comboBox_15;
     baudRateComboBox1->addItem("115200", QSerialPort::Baud115200);
    baudRateComboBox1->addItem("9600", QSerialPort::Baud9600);


    QComboBox *baudRateComboBox2 = ui->comboBox_20;
    baudRateComboBox2->addItem("9600", QSerialPort::Baud9600);
    baudRateComboBox2->addItem("115200", QSerialPort::Baud115200);
    // 在你的构造函数或初始化函数中
    timestamp = QDateTime::currentDateTime().toString("_yyyyMMdd_hhmmss");
    foreach (const QSerialPortInfo &qspinfo, QSerialPortInfo::availablePorts())
    {
        ui->comboBox_9->addItem(qspinfo.portName());
        ui->comboBox_14->addItem(qspinfo.portName());
         ui->comboBox_19->addItem(qspinfo.portName());
    }

    // 数据位选项
     ui->comboBox_11->addItem("8", QSerialPort::Data8);
    ui->comboBox_11->addItem("5", QSerialPort::Data5);
    ui->comboBox_11->addItem("6", QSerialPort::Data6);
    ui->comboBox_11->addItem("7", QSerialPort::Data7);


    // 数据位选项
    ui->comboBox_16->addItem("8", QSerialPort::Data8);
    ui->comboBox_16->addItem("5", QSerialPort::Data5);
    ui->comboBox_16->addItem("6", QSerialPort::Data6);
    ui->comboBox_16->addItem("7", QSerialPort::Data7);

    // 数据位选项
    ui->comboBox_21->addItem("8", QSerialPort::Data8);
    ui->comboBox_21->addItem("5", QSerialPort::Data5);
    ui->comboBox_21->addItem("6", QSerialPort::Data6);
    ui->comboBox_21->addItem("7", QSerialPort::Data7);

    // 停止位选项
    ui->comboBox_8->addItem("1", QSerialPort::OneStop);
    ui->comboBox_8->addItem("1.5", QSerialPort::OneAndHalfStop);
    ui->comboBox_8->addItem("2", QSerialPort::TwoStop);

    // 停止位选项
    ui->comboBox_13->addItem("1", QSerialPort::OneStop);
    ui->comboBox_13->addItem("1.5", QSerialPort::OneAndHalfStop);
    ui->comboBox_13->addItem("2", QSerialPort::TwoStop);

    // 停止位选项
    ui->comboBox_18->addItem("1", QSerialPort::OneStop);
    ui->comboBox_18->addItem("1.5", QSerialPort::OneAndHalfStop);
    ui->comboBox_18->addItem("2", QSerialPort::TwoStop);



    // 校验位选项
    ui->comboBox_5->addItem("None", QSerialPort::NoParity);
    ui->comboBox_5->addItem("Even", QSerialPort::EvenParity);
    ui->comboBox_5->addItem("Odd", QSerialPort::OddParity);
    ui->comboBox_5->addItem("Mark", QSerialPort::MarkParity);
    ui->comboBox_5->addItem("Space", QSerialPort::SpaceParity);

    // 校验位选项
    ui->comboBox_6->addItem("None", QSerialPort::NoParity);
    ui->comboBox_6->addItem("Even", QSerialPort::EvenParity);
    ui->comboBox_6->addItem("Odd", QSerialPort::OddParity);
    ui->comboBox_6->addItem("Mark", QSerialPort::MarkParity);
    ui->comboBox_6->addItem("Space", QSerialPort::SpaceParity);


    // 校验位选项
    ui->comboBox_7->addItem("None", QSerialPort::NoParity);
    ui->comboBox_7->addItem("Even", QSerialPort::EvenParity);
    ui->comboBox_7->addItem("Odd", QSerialPort::OddParity);
    ui->comboBox_7->addItem("Mark", QSerialPort::MarkParity);
    ui->comboBox_7->addItem("Space", QSerialPort::SpaceParity);

    // connect(ui->pushButton_3, &QPushButton::clicked, this, &Serialport::startTest);

    connect(ui->pushButton, &QPushButton::clicked, this, &Serialport::on_pushButton_clicked);
    connect(ui->pushButton_2, &QPushButton::clicked, this, &Serialport::on_pushButton_2_clicked);

    //connect(serialPort, &QSerialPort::readyRead, this, &Serialport::onSerialPortReadyRead);
    //connect(serialPort1, &QSerialPort::readyRead, this, &Serialport::onSerialPortReadyRead1);



 //connect(c, &SerialCorresponde::attitude,this, &Serialport::updateattitude);

    QTabWidget *tab=ui->tabWidget;


//    connect(this, &Serialport::endhrp, this, &Serialport::handleWidgetSignal11);
//     connect(this, &Serialport::endgps, this, &Serialport::handleWidgetSignal12);
    QObject::connect(c, SIGNAL(attitude(QString, QString, QString)),
                     this, SLOT(updateattitude(QString, QString, QString)));

 connect(h, &serialcorresponde2::processLocation,this, &Serialport::processLoca);
 connect(h, &serialcorresponde2::Time,this, &Serialport::Time1);
 connect(h, &serialcorresponde2::elevation,this, &Serialport::elevation1);

}


Serialport::~Serialport()
{
    delete ui;
}
void Serialport::on_pushButton_5_clicked()
{
    ui->comboBox_9->clear();
    foreach (const QSerialPortInfo &info, QSerialPortInfo::availablePorts()) {

         serialPort->setPort(info);
         if (serialPort->open(QIODevice::ReadWrite)) {
             ui->comboBox_9->addItem(serialPort->portName());
             serialPort->close();
         }
    }
}


void Serialport::on_pushButton_3_clicked()
{

    ui->pushButton_3->setStyleSheet("background-color: green; color: white;");
    //outputFile12.setFileName("t_hrp"+ timestamp +".txt");
   // dataFile11.setFileName("Received_hrp_data_" + timestamp + ".dat");
    if (serialPort->isOpen()) {
         serialPort->close();
    }
    // 获取用户选择的串口名称和波特率
    QString portName = ui->comboBox_9->currentText();
    int baudRate = ui->comboBox_10->currentData().toInt();
    QSerialPort::DataBits dataBits = static_cast<QSerialPort::DataBits>(ui->comboBox_11->currentData().toInt());
    QSerialPort::StopBits stopBits = static_cast<QSerialPort::StopBits>(ui->comboBox_8->currentData().toInt());
    QSerialPort::Parity parity = static_cast<QSerialPort::Parity>(ui->comboBox_5->currentData().toInt());

    // 设置串口属性
    serialPort->setPortName(portName);
    serialPort->setBaudRate(baudRate);
    serialPort->setDataBits(dataBits);
    serialPort->setStopBits(stopBits);
    serialPort->setParity(parity);


    // 打开串口连接
    if (serialPort->open(QIODevice::ReadWrite)) {

         ui->textEdit->setText("连接成功");

//         // 打开文件用于写入
//         if (!outputFile12.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
//             qDebug() << "Error: Unable to open outputFile11 for writing.";
//         }

//         if (!dataFile11.open(QIODevice::WriteOnly | QIODevice::Append)) {
//             qDebug() << "Error: Unable to open dataFile for writing.";
//         }

         // 串口连接成功
         qDebug() << "Serial port connected successfully.";
    } else {

         ui->textEdit->setText("连接失败");
         // 串口连接失败
         qDebug() << "Failed to connect serial port:" << serialPort->errorString();
    }
    serialPort->clear();
    c->s = serialPort;
    c->s->clear();
    c->start();


}


void Serialport::on_pushButton_4_clicked()
{
ui->pushButton_3->setStyleSheet("background-color: none;");
    c->Stoping();
    // 关闭串口
    if (serialPort->isOpen()) {
         serialPort->close();
         ui->textEdit->append("关闭串口");
    }
    if (outputFile12.isOpen()) {
         outputFile12.close();
    }
    if (dataFile11.isOpen()) {
         dataFile11.close();
    }


}

void Serialport::on_pushButton_clicked()
{
    //    BaliseGrouping *balisegrouping = new BaliseGrouping; // 创建新页面对象
    //    balisegrouping->show(); // 显示新页面

    if (serialPort->isOpen()) {
        //        serialPort->write("1232222222222222");
        //         ui->textEdit->append("123");
        QByteArray sendData = "1232222222222222"; // 准备发送的数据
        serialPort->write(sendData); // 发送数据
        ui->textEdit->setText("发送数据: " + QString(sendData)); // 在 textEdit 中显示发送的数据

    }
}
void Serialport::onSerialPortReadyRead()
{

//    static QByteArray buffer;
//    buffer.append(serialPort->readAll());
//    // 定义数据的固定长度（以字节为单位）
//    const int dataLength = 70;

//    // 处理数据
//    while (buffer.size() >= dataLength) {
//        // 提取固定长度的数据
//        QByteArray data = buffer.left(dataLength);

//        // 将数据转换为 QString
//        QString dataString = QString::fromUtf8(data);

//        qDebug() << "提取的数据：" << dataString;

//        // 从 buffer 中移除已处理的数据
//        buffer.remove(0, dataLength);




//}

    static QByteArray buffer;
    rangeLength=52;
    buffer.append(serialPort->readAll());

    // 确保文件已经打开
    if (!dataFile11.isOpen()) {
        if (!dataFile11.open(QIODevice::WriteOnly | QIODevice::Append)) {
             qDebug() << "Error: Unable to open dataFile for writing.";
             return;
        }
    }

    if (!outputFile12.isOpen()) {
        if (!outputFile12.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
             qDebug() << "Error: Unable to open outputFile11 for writing.";
             return;
        }
    }





    // 执行针对 receiveSinglePacket1 的逻辑
    while (buffer.size() >= rangeLength) {
        QByteArray dataChunk = buffer.left(rangeLength);

        QDateTime currentTime = QDateTime::currentDateTime();
        QString timeString = currentTime.toString("yyyy-MM-dd hh:mm:ss.zzz");

        // 使用已有的 QTextStream 对象
        QTextStream out12(&outputFile12);
        out12 << "Timestamp: " << timeString << endl;

        // 调用数据处理函数
        handleData2(dataChunk);

        // 将数据块写入 dataFile
        qint64 bytesWritten = dataFile11.write(dataChunk);
        if (bytesWritten == -1) {
             qDebug() << "Failed to write data to local file.";
             break;
        }

        buffer.remove(0, rangeLength);
    }
}








//    if (dataFile11.open(QIODevice::WriteOnly | QIODevice::Append)) {


//        // 执行针对 receiveSinglePacket1 的逻辑
//        while (buffer.size() >= rangeLength) {
//            QByteArray dataChunk = buffer.left(rangeLength);



//            QDateTime currentTime = QDateTime::currentDateTime();
//            QString timeString = currentTime.toString("yyyy-MM-dd hh:mm:ss.zzz");

//            // 创建一个文件对象

//          if (!outputFile12.isOpen())
//            // 打开文件，如果无法打开则输出错误信息
//            if (!outputFile12.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
//                qDebug() << "Error: Unable to open file for writing";

//            }
//            // 创建文本流对象
//            QTextStream out12(&outputFile12);
//            // 将通道号和调整后的延迟写入文件
//            out12 << "Timestamp: " << timeString << endl;
//            // 关闭文件

//            handleData2(dataChunk);


//            qint64 bytesWritten = dataFile11.write(dataChunk);
//            if (bytesWritten == -1) {
//                qDebug() << "Failed to write data to local file.";
//                break;
//            }

//            buffer.remove(0, rangeLength);
//        }

//        dataFile11.close();
//    } else {
//        qDebug() << "Failed to open local file for writing.";
//    }











void Serialport::handleData2(const QByteArray &data)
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
//qDebug() << "Before parsing:" << QString::fromStdString(receivedString);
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

                if (!outputFile12.isOpen()) {
                   if (!outputFile12.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
                       qDebug() << "Error: Unable to open file for writing";
                       return;
                   }
                 }
                   // 创建文本流对象
                   QTextStream out12(&outputFile12);
                   // 将通道号和调整后的延迟写入文件
                   out12 << "" << nmeaCharArray << "\n";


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
void Serialport::parseGNGRS(const char* nmea) {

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
       qDebug() << "Roll: " << QString::fromStdString(roll);
       //qDebug() << "Pitch: " << QString::fromStdString(pitch);

       emit attitude(QString::fromStdString(vh), QString::fromStdString(roll), QString::fromStdString(pitch));


     } else {
       qDebug() << "Error: vh, roll, or pitch is missing.";
       // emit sendps();
       return;

     }
     // qDebug() << "Conversion error: " << att_data.Pitch;
}
void Serialport::printDataInTable() {

}
void Serialport::on_pushButton_2_clicked()
{

     QString data1 = ui->lineEdit->text(); // 获取第一列数据


     serialPort->write(QByteArray::fromHex(data1.toUtf8()));
     qDebug() <<"SEND"<< data1;


}
void Serialport::receiveNumber(int number)
{
    qDebug() << "Received number: " << number;
}



void Serialport::on_pushButton_6_clicked()
{
    ui->comboBox_14->clear();
    foreach (const QSerialPortInfo &info, QSerialPortInfo::availablePorts()) {

        serialPort1->setPort(info);
        if (serialPort1->open(QIODevice::ReadWrite)) {
            ui->comboBox_14->addItem(serialPort1->portName());
            serialPort1->close();
        }
    }
}


void Serialport::on_pushButton_7_clicked()
{
 ui->pushButton_7->setStyleSheet("background-color: green; color: white;");

     //outputFile11.setFileName("time_GPS" + timestamp + ".txt");
     //dataFile.setFileName("Received_GPS_data_" + timestamp + ".dat");


    if (serialPort1->isOpen()) {
        serialPort1->close();
    }
    // 获取用户选择的串口名称和波特率
    QString portName = ui->comboBox_14->currentText();
    int baudRate = ui->comboBox_15->currentData().toInt();
    QSerialPort::DataBits dataBits = static_cast<QSerialPort::DataBits>(ui->comboBox_16->currentData().toInt());
    QSerialPort::StopBits stopBits = static_cast<QSerialPort::StopBits>(ui->comboBox_13->currentData().toInt());
    QSerialPort::Parity parity = static_cast<QSerialPort::Parity>(ui->comboBox_6->currentData().toInt());

    // 设置串口属性
    serialPort1->setPortName(portName);
    serialPort1->setBaudRate(baudRate);
    serialPort1->setDataBits(dataBits);
    serialPort1->setStopBits(stopBits);
    serialPort1->setParity(parity);


    if (serialPort1->open(QIODevice::ReadWrite)) {
        ui->textEdit_2->setText("连接成功");
        qDebug() << "Serial port" << portName << "connected successfully with baud rate" << baudRate;



//        // 打开文件用于写入
//        if (!outputFile11.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
//            qDebug() << "Error: Unable to open outputFile11 for writing.";
//        }


        // 先断开已有连接再连接 readyRead 信号到槽函数
        //disconnect(serialPort1, &QSerialPort::readyRead, this, &Serialport::onSerialPortReadyRead1);
        //connect(serialPort1, &QSerialPort::readyRead, this, &Serialport::onSerialPortReadyRead1);

    } else {
        ui->textEdit_2->setText("连接失败");
        qDebug() << "Failed to connect serial port" << portName << ": " << serialPort1->errorString();
    }
    serialPort1->clear();
    h->hrp = serialPort1;
   h->hrp->clear();
    h->start();

}


void Serialport::on_pushButton_8_clicked()
{

    ui->pushButton_7->setStyleSheet("background-color: none;");
    h->Stoping();
    // 关闭串口
    if (serialPort1->isOpen()) {
        serialPort1->close();
        ui->textEdit_2->append("关闭串口");
    }
    if (outputFile11.isOpen()) {
        outputFile11.close();
    }
    if (dataFile.isOpen()) {
        dataFile.close();
    }




}
void Serialport::onSerialPortReadyRead1()
{
    static QByteArray buffer;
    rangeLength = 80; // GGA
    buffer.append(serialPort1->readAll());


    if (!dataFile.isOpen()) {
        if (!dataFile.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
            qDebug() << "Error: Unable to open outputFile11 for writing.";
            return;
        }
    }


    if (!outputFile11.isOpen()) {
        if (!outputFile11.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
            qDebug() << "Error: Unable to open outputFile11 for writing.";
            return;
        }
    }


    while (buffer.size() >= rangeLength) {
        QByteArray dataChunk = buffer.left(rangeLength);
        //qDebug() << "Data Chunk:" << dataChunk.toHex();
        QDateTime currentTime = QDateTime::currentDateTime();
        QString timeString = currentTime.toString("yyyy-MM-dd hh:mm:ss.zzz");

        // 使用已有的 QTextStream 对象
        QTextStream out11(&outputFile11);
        out11 << "Timestamp: " << timeString << endl;

        // 调用数据处理函数
        handleData(dataChunk);
        // 将数据写入文件
       // dataFile.write(dataChunk);
        // 将数据块写入 dataFile
        qint64 bytesWritten = dataFile.write(dataChunk);
        if (bytesWritten == -1) {
            qDebug() << "Failed to write data to local file.";
            break;
        }
        buffer.remove(0, rangeLength);
    }

}





void Serialport::handleData(const QByteArray &data)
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
               size_t startPos = line.find("$GNGGA");
               if (startPos != std::string::npos) {
                   // 提取从 $PASHR 开始到行末的数据
                   std::string pashrData = line.substr(startPos);

                   // 确保 nmeaCharArray 大小足够
                   char nmeaCharArray[256];
                   strncpy(nmeaCharArray, pashrData.c_str(), sizeof(nmeaCharArray) - 1);
                   nmeaCharArray[sizeof(nmeaCharArray) - 1] = '\0';

                   //qDebug() << "Before parsing:" << QString::fromStdString(nmeaCharArray);

                   parseGNRMC(nmeaCharArray);

                   if (!outputFile11.isOpen()) {
                   if (!outputFile11.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
                       qDebug() << "Error: Unable to open file for writing";
                       return;
                   }
                   }
                   // 创建文本流对象
                   QTextStream out11(&outputFile11);
                   // 将通道号和调整后的延迟写入文件
                   out11 << "" << nmeaCharArray << "\n";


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
void Serialport::parseGNRMC(const char* nmea)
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
           //emit Time(timestamp);
            qDebug() << "Latitude: " << latitude << " " << latitudeDirection;
            qDebug() << "Longitude: " << longitude << " " << longitudeDirection;
            qDebug() << "Longitude: " << height;

            break;  // 仅处理一次，防止重复提取
        }

        token = strtok(NULL, ",");
    }






}

void Serialport::on_pushButton_9_clicked()
{
    QDateTime currentTime = QDateTime::currentDateTime();
    QString timeString = currentTime.toString("yyyy-MM-dd hh:mm:ss.zzz");


    qDebug()<<""<<timeString;

}


void Serialport::on_pushButton_10_clicked()
{
    ui->comboBox_19->clear();
    foreach (const QSerialPortInfo &info, QSerialPortInfo::availablePorts()) {

        serialPort2->setPort(info);
        if (serialPort2->open(QIODevice::ReadWrite)) {
            ui->comboBox_19->addItem(serialPort2->portName());
            serialPort2->close();
        }
    }
}


void Serialport::on_pushButton_11_clicked()
{

    if (serialPort2->isOpen()) {
        serialPort2->close();
    }
    // 获取用户选择的串口名称和波特率
    QString portName = ui->comboBox_19->currentText();
    int baudRate = ui->comboBox_20->currentData().toInt();
    QSerialPort::DataBits dataBits = static_cast<QSerialPort::DataBits>(ui->comboBox_21->currentData().toInt());
    QSerialPort::StopBits stopBits = static_cast<QSerialPort::StopBits>(ui->comboBox_18->currentData().toInt());
    QSerialPort::Parity parity = static_cast<QSerialPort::Parity>(ui->comboBox_7->currentData().toInt());

    // 设置串口属性
    serialPort2->setPortName(portName);
    serialPort2->setBaudRate(baudRate);
    serialPort2->setDataBits(dataBits);
    serialPort2->setStopBits(stopBits);
    serialPort2->setParity(parity);


    if (serialPort2->open(QIODevice::ReadWrite)) {
        ui->textEdit_3->setText("连接成功");
        qDebug() << "Serial port" << portName << "connected successfully with baud rate" << baudRate;


        // 先断开已有连接再连接 readyRead 信号到槽函数
        //disconnect(serialPort1, &QSerialPort::readyRead, this, &Serialport::onSerialPortReadyRead1);
        connect(serialPort2, &QSerialPort::readyRead, this, &Serialport::onSerialPortReadyRead2);

    } else {
        ui->textEdit_3->setText("连接失败");
        qDebug() << "Failed to connect serial port" << portName << ": " << serialPort2->errorString();
    }
}


void Serialport::on_pushButton_12_clicked()
{
    // 关闭串口
    if (serialPort2->isOpen()) {
        serialPort2->close();
        ui->textEdit_3->append("关闭串口");
    }

}

void Serialport::onSerialPortReadyRead2(){

    static QByteArray buffer;
    int rangeLength=6;
    buffer.append(serialPort->readAll());
    while (buffer.size() >= rangeLength) {
        QByteArray dataChunk = buffer.left(rangeLength);

        qDebug() << "接收数据 (十六进制): " << dataChunk.toHex(' '); // 调试输出，确认接收数据
                                               ui->textEdit_4->setText("Recive Data: " + QString(dataChunk.toHex(' ')));

        buffer.remove(0, rangeLength);
    }


    qDebug() << "接收数据 (十六进制): " << buffer.toHex(' '); // 调试输出，确认接收数据
}
void Serialport::updateattitude(QString vh, QString roll, QString pitch){
   // qDebug() << "Received longitude1111111:" << vh << " r:" << roll<< " p:" << pitch;

    emit att(vh,roll,pitch);
}
void Serialport::processLoca(const char* latitude, const char* longitude) {
    // qDebug() << "Latitude11: " << latitude;
    emit process(latitude,longitude);
}
void Serialport::Time1(const char* timestamp) {
    emit T(timestamp);
}
void Serialport::elevation1(const char *elevation1)
{
    emit elevationsignals(elevation1);
}
