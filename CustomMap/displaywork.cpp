#include "displaywork.h"
#include "ui_displaywork.h"
#include "tcpclient.h"
#include "acousticdatastruct.h"
#include <sstream>
#include <QString>
#include <cmath>
#include <cstdlib>
#include <iostream>
#include "signal_processing.h"
QVector<QColor> displaywork::lineColor;//所有的线数据
QVector<bool> displaywork::lineDisplayState;//所有的线显示状态
int displaywork::changle;//所有的线显示状态
int displaywork::dataIndex = 0;
double displaywork::Trans2_Time[8];
double displaywork::Trans3_Time[8];
double displaywork::Trans6_Time[8];
double displaywork::Trans10_Time[8];
displaywork::displaywork(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::displaywork)
{
    ui->setupUi(this);
    this->setWindowTitle("数据回放");

    //m_pTcpSocket = new TcpClient();
    m_testTimer = nullptr;
    if(m_testTimer==nullptr){
        m_testTimer = new QTimer(this);
        connect(m_testTimer,SIGNAL(timeout()),this,SLOT(onTimeout()));

        qDebug()<<"creater m_testTimer";
    }

    timestamp = QDateTime::currentDateTime().toString("_yyyyMMdd_hhmmss");



    qRegisterMetaType<ChannelData>("ChannelData");
    lineColor.clear();
    lineDisplayState.clear();

    for(int i = 0; i < 10;i++){
        lineColor.append(QColor(qrand()/255,qrand()/255,qrand()/255));
        lineDisplayState.append(true);
    }

    lastPointKey = 0.0;  // 根据你的需求进行初始化
    initCustomPlot_dis();


    connect(ui->pushButton, &QPushButton::clicked, this, &displaywork::openAndDisplayDatFile);

    //connect(this, &displaywork::sigData, this, &displaywork::displayWaveform_dis);
    connect(this, SIGNAL(sigData(int, ChannelData)), this, SLOT(displayWaveform_dis(int, ChannelData)));





}

displaywork::~displaywork()
{
    // 停止定时器（如果定时器已激活）
    if (m_testTimer && m_testTimer->isActive()) {
        m_testTimer->stop();
        qDebug() << "Timer stopped in destructor.";
    }

    // 关闭并删除 QFile 对象
    if (m_file) {
        if (m_file->isOpen()) {
            m_file->close();  // 关闭文件
            qDebug() << "File closed in destructor.";
        }
        delete m_file;  // 释放 QFile 对象
        m_file = nullptr;
        qDebug() << "File pointer deleted in destructor.";
    }

    delete ui;
    delete m_testTimer;
}
double displaywork::attitudetime(const QByteArray &data){
    const QByteArray headerPattern = "<<SF";
    double  Timestamps;
    double  Timestamps1;
    int headerIndex = data.indexOf(headerPattern);

    if (headerIndex != -1) {
        // 计算数据起始索引
        int dadtaStartIndex1 = headerIndex + headerPattern.length();

        // 提取第25个到第32个字节的数据
        QByteArray extractedData = data.mid(dadtaStartIndex1 + 20, 8);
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

        // 组合为完整的时间戳
        Timestamps =Par1 + static_cast<double>(Par2) / 10000000000;



        // 打印十六进制数据
        QString hexString;
        for (int i = 0; i < extractedData.size(); ++i) {
            hexString += QString("%1").arg(static_cast<unsigned char>(extractedData[i]), 2, 16, QChar('0')).toUpper();
        }
        //qDebug() << "提取的十六进制数据：" << hexString;

        qDebug() << "attitude:" << Timestamps;//包头声学数据时间戳

    }

    return Timestamps;
}

void displaywork::openAndDisplayDatFile()
{

    //    // 使用 QFileDialog 打开文件对话框，允许选择单个文件
    //    QString filePath = QFileDialog::getOpenFileName(this, tr("选择 .dat 文件"), "D:\\QT", tr("DAT Files (*.dat)"));

    //    if (!filePath.isEmpty()) {
    //        displayDatFile(filePath);
    //    } else {
    //        //qDebug() << "用户取消文件选择";
    //    }


    // 使用 QFileDialog 打开文件对话框，允许选择单个文件
    QString filePath = QFileDialog::getOpenFileName(this, tr("选择 .dat 文件"), "D:\\qt2024221\\usbl (3)\\usbl (3)\\usbl\\bin", tr("DAT Files (*.dat)"));

    if (!filePath.isEmpty()) {
        // 设置当前文件路径
        currentFilePath = filePath;
        displayDatFile(currentFilePath);
    } else {
        //qDebug() << "用户取消文件选择";
    }

}
void displaywork::displayDatFile(const QString& filePath)
{

    // 关闭之前的文件（如果有的话）
    if (m_file != nullptr && m_file->isOpen()) {
        m_file->close();
        clearPreviousWaveform();
    }

    // 重置数据索引为零
    dataIndex = 0;
    m_file = nullptr;

    // 打开新的文件
    m_file = new QFile(filePath);
    if (m_file->open(QIODevice::ReadOnly)) {
        m_testTimer->start(3000);  // 启动定时器，间隔时间可根据需要调整
    } else {
        qDebug() << "Failed to open the file for reading:" << m_file->errorString();
        delete m_file;  // 如果文件打开失败，也要释放对象
        m_file = nullptr;
    }
}


void displaywork::handleData_dis(const QByteArray &data){


    static int index;
    ChannelData channelData; // 创建 ChannelData 对象
    const char *dataPtr = data.constData();
    int dataLength = data.size();
    qDebug() << "Data size: " << dataLength;
    int channels = 16; // 通道数
    int currentChannel = 1; // 当前通道
    QVector<int> values;
    values.clear();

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
            qDebug() << "Find End" << index;

            // 计算声学数据的长度
            int acousticDataLength = footerIndex - acousticDataStart -8;

            // 提取声学数据
            QByteArray acousticData = data.mid(acousticDataStart, acousticDataLength);
            /// emit codedata(acousticData);


            // 将声学数据转换为16进制字符串
            QString hexString = acousticData.toHex();


            // 获取十六进制字符串的长度
            int hexLength = hexString.length();

            const int chunkLength = 4;
            // 创建一个 QVector 来存储数值

            for (int i = 0; i < hexLength; i += chunkLength) {
                // 提取每个切片
                QString hexSlice = hexString.mid(i, chunkLength);

                // 将切片分割为两个字符一组
                QString firstByte = hexSlice.mid(0, 2);
                QString secondByte = hexSlice.mid(2, 2);

                // 反转两个字符的顺序
                QString reversedHexSlice = secondByte + firstByte;

                // 将反转后的切片转换为整数
                bool ok;
                int decimalValue = reversedHexSlice.toInt(&ok, 16);
                // 打印十进制表示的声学数据

                //qDebug() << "Decimal representation of acoustic data: " << decimalValue;

                if (ok) {
                    values.append(decimalValue);

                } else {
                    //qDebug() << "Error converting hex slice to decimal at position " << i;
                    // 可以根据具体情况采取其他错误处理措施
                }
            }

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

                // 创建一个 ChannelData 对象，并将 QVector<int> 数据赋值给它
                ChannelData channelDataObject;
                channelDataObject.setData(channelData1);

                // 调用显示函数
                emit sigData(1, channelDataObject);

            }



        }



    }






}
void displaywork::processChannels(const QVector<QVector<int>>& channelData, int valuesPerChannel) {
    AcousticalData Acou;
    int numCores = std::thread::hardware_concurrency();
    std::vector<std::thread> threads;

    // 设置要处理的通道范围，这里假设前八个通道
    int channelEnd = std::min(static_cast<int>(channelData.size()), 8);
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


}
void displaywork::ceju_11(const QVector<int>& channelData, int valuesPerChannel, int channelNumber, QVector<double>& threadTrans1Time, std::mutex& mutex) {


    int cpuCore = GetCurrentProcessorNumber();
    //std::cout << "Thread processing channel " << channelNumber << " is running on CPU " << cpuCore << std::endl;
    int* mutableChannelData = new int[channelData.size()];
    // 在写入数据前锁定互斥锁
    std::lock_guard<std::mutex> lock(mutex);
    std::copy(channelData.begin(), channelData.end(), mutableChannelData);

    goldValue=10;

    if (goldValue == 7)
    {
        //        Trans1_Time[channelNumber] = mySignalProcessor.time_delay(gold_7, mutableChannelData, valuesPerChannel);
        //        qDebug() << "Time Delay_7" << channelNumber << ": " << Trans1_Time[channelNumber];
        //        saveTimeDelayToFile(channelNumber, Trans1_Time[channelNumber]);
        //       // yourFunction_07(Trans1_Time[channelNumber], channelNumber);
    }
    else if (goldValue == 6)
    {
        Trans6_Time[channelNumber] = mySignalProcessor.time_delay(gold_6, mutableChannelData, valuesPerChannel);
        qDebug() << "Time Delay_6" << channelNumber << ": " << Trans6_Time[channelNumber];
        saveTimeDelayToFile(channelNumber, Trans6_Time[channelNumber]);
        yourFunction_06(Trans6_Time[channelNumber], channelNumber);






        ////        }
    }
    else if (goldValue == 10)
    {

        Trans10_Time[channelNumber] = mySignalProcessor.time_delay(gold_10, mutableChannelData, valuesPerChannel);
        qDebug() << "Time Delay_10" << channelNumber << ": " << Trans10_Time[channelNumber];
        saveTimeDelayToFile(channelNumber, Trans10_Time[channelNumber]);
        yourFunction_10(Trans10_Time[channelNumber], channelNumber);



        // 增加计数器

    }else if (goldValue == 3) {



        Trans3_Time[channelNumber] = mySignalProcessor.time_delay(gold_3, mutableChannelData, valuesPerChannel);
        qDebug() << "Time Delay_3" << channelNumber << ": " << Trans3_Time[channelNumber];
        saveTimeDelayToFile(channelNumber, Trans3_Time[channelNumber]);
        yourFunction_03(Trans3_Time[channelNumber], channelNumber);




    }
    else if (goldValue == 1)
    {

        double time_de_1 = mySignalProcessor.time_delay(gold_1, mutableChannelData, valuesPerChannel);
        qDebug() << "Time Delay_1" << channelNumber << ": " << time_de_1;
        //saveTimeDelayToFile(channelNumber, time_de_1);
        //yourFunction_03(time_de_1, channelNumber);
    }
    else if (goldValue == 2)
    {

        Trans2_Time[channelNumber]= mySignalProcessor.time_delay(gold_2, mutableChannelData, valuesPerChannel);
        qDebug() << "Time Delay_2" << channelNumber << ": " << Trans2_Time[channelNumber];

        saveTimeDelayToFile(channelNumber, Trans2_Time[channelNumber]);
        yourFunction_02(Trans2_Time[channelNumber], channelNumber);


    }
    else if (goldValue == 4) {

        double time_de_4 = mySignalProcessor.time_delay(gold_4, mutableChannelData, valuesPerChannel);
        qDebug() << "Time Delay_4" << channelNumber << ": " << time_de_4;
        saveTimeDelayToFile(channelNumber, time_de_4);
            //yourFunction_08(time_de_4, channelNumber);
    }
    else if (goldValue == 5)
    {
        double time_de_5 = mySignalProcessor.time_delay(gold_5, mutableChannelData, valuesPerChannel);
        qDebug() << "Time Delay_5" << channelNumber << ": " << time_de_5;
        saveTimeDelayToFile(channelNumber, time_de_5);

        //yourFunction_03(time_de_5, channelNumber);

    }
    delete[] mutableChannelData; // 清理内存
}


void displaywork::saveTimeDelayToFile(int channelNumber, double time_de) {


    QFile file ("time_de_02" + timestamp + ".txt");

    // 打开文件，如果文件打开失败则返回
    if (!file.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
        qDebug() << "Error opening file for writing: " << file.errorString();
        return;
    }

    // 创建文本流对象
    QTextStream out(&file);
    // 写入通道号和对应的时间延迟
    out << "Channel" << channelNumber << ": " << time_de << "\n";

    // 关闭文件
    file.close();

}
void displaywork::yourFunction_02(double time_de, int channelNumber) {
    const double b = 0.3885;
    const double speedOfSound = 1.5;  // 声速，单位：米/秒
    if (time_de != 0.0) {

        // 计算调整后的延迟
        double adjustedDelay =  ((time_de - b) * 1000) / 2.0 * speedOfSound;


        // 创建一个文件对象
        QFile outputFile("outputDelay_02" + timestamp + ".txt");

        // 打开文件，如果无法打开则输出错误信息
        if (!outputFile.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
            qDebug() << "Error: Unable to open file for writing";
            return;
        }
        // 创建文本流对象
        QTextStream out(&outputFile);
        // 将通道号和调整后的延迟写入文件
        out << "Channel" << channelNumber << ": " << adjustedDelay << endl;

        // 关闭文件
        outputFile.close();



    }

}
void displaywork::yourFunction_03(double time_de, int channelNumber) {
    const double b = 0.3885;
    const double speedOfSound = 1.5;  // 声速，单位：米/秒

    // 计算调整后的延迟
    double adjustedDelay =  ((time_de - b) * 1000) / 2.0 * speedOfSound;

    QFile outputFile("xieju_3" + timestamp + ".txt");

    // 打开文件，如果无法打开则输出错误信息
    if (!outputFile.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
        qDebug() << "Error: Unable to open file for writing";
        return;
    }
    // 创建文本流对象
    QTextStream out(&outputFile);
    // 将通道号和调整后的延迟写入文件
    out << "3_Channel" << channelNumber << ": " << adjustedDelay << endl;

    // 关闭文件
    outputFile.close();













}
void displaywork::yourFunction_06(double time_de, int channelNumber) {
    const double b = 0.3885;
    const double speedOfSound = 1.5;  // 声速，单位：米/秒
    static int channelsProcessed = 0;

    // 计算调整后的延迟
    double adjustedDelay =  ((time_de - b) * 1000) / 2.0 * speedOfSound;




    // 创建一个文件对象
    QFile outputFile("xieju_06" + timestamp + ".txt");

    // 打开文件，如果无法打开则输出错误信息
    if (!outputFile.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
        qDebug() << "Error: Unable to open file for writing";
        return;
    }

    // 创建文本流对象
    QTextStream out(&outputFile);



    out << "6_Channel" << channelNumber << ": " << adjustedDelay << endl;



    // 关闭文件
    outputFile.close();





}
void displaywork::yourFunction_10(double time_de, int channelNumber) {
    const double b = 0.3885;
    const double speedOfSound = 1.5;  // 声速，单位：米/秒


    // 计算调整后的延迟
    double adjustedDelay =  ((time_de - b) * 1000) / 2.0 * speedOfSound;
    //qDebug() << "Channel" << channelNumber << "Adjusted Delay: " << adjustedDelay;

    // 创建一个文件对象
    QFile outputFile("xieju_10" + timestamp + ".txt");

    // 打开文件，如果无法打开则输出错误信息
    if (!outputFile.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
        qDebug() << "Error: Unable to open file for writing";
        return;
    }
    // 创建文本流对象
    QTextStream out(&outputFile);
    // 将通道号和调整后的延迟写入文件
    out << "10_Channel" << channelNumber << ": " << adjustedDelay << endl;

    // 关闭文件
    outputFile.close();


}
void displaywork::displayWaveform_dis(int channelNumber, const ChannelData &data)
{

    emit ststu5("波形回放");


    static double lastPointKey = 0;
    if (channelNumber == 1) {



        //static int dataIndex = 0;
        for (int i = 0 ; i < data.yData.size(); i++) {
            // 使用 lastPointKey 和 i 来确保 x 轴的值不重叠
            double xValue =  dataIndex+ i;;
            double yValue = data.yData[i];
                //qDebug() << "Channel 1 - Data Point: (" << xValue << ", " << yValue << ")";
            pGraph1->addData(xValue, yValue);
            // lastPointKey = xValue;
        }


        ui->customPlot_1->yAxis->setRange(0, 16384);


        ui->customPlot_1->xAxis->setRange(lastPointKey - 20, lastPointKey, Qt::AlignRight);

        dataIndex += data.yData.size();

    }
    if(channelNumber == 2){
        for(int i = 0 ; i < data.yData.size();i++){
            double xValue =  i ;
            double yValue = data.yData[i];
            qDebug() << "Channel 1 - Data Point: (" << xValue << ", " << yValue << ")";
            pGraph2->addData(xValue, yValue);
            // lastPointKey = xValue;
        }


        ui->customPlot_1->yAxis->setRange(0, 16384);

        //ui->customPlot_1->xAxis->setRange(key, 9, Qt::AlignRight);
        ui->customPlot_1->xAxis->setRange(lastPointKey - 20, lastPointKey, Qt::AlignRight);
    }
    //绘图
    ui->customPlot_1->replot();

}


void displaywork::initCustomPlot_dis()
{
    pGraph1 = ui->customPlot_1->addGraph();
    pGraph2 = ui->customPlot_1->addGraph();


    //设置基本坐标轴（左侧Y轴和下方X轴）可拖动、可缩放、曲线可选、legend可选、设置伸缩比例，使所有图例可见
    ui->customPlot_1->setInteractions(QCP::iRangeDrag | QCP::iRangeZoom |
                                      QCP::iSelectLegend | QCP::iSelectPlottables);

    // 设置X轴的范围固定
    ui->customPlot_1->axisRect()->setRangeDrag(Qt::Horizontal);
    ui->customPlot_1->axisRect()->setRangeZoom(Qt::Horizontal);
    ui->customPlot_1->yAxis->setRange(0,16384);
    // 设置交互，使图表可拖动、X轴可缩放，但禁止Y轴缩放，曲线可选，图例可选
    ui->customPlot_2->setInteractions(QCP::iRangeDrag | QCP::iRangeZoom |
                                      QCP::iSelectLegend | QCP::iSelectPlottables);

    // 设置X轴的范围固定
    ui->customPlot_2->axisRect()->setRangeDrag(Qt::Horizontal);
    ui->customPlot_2->axisRect()->setRangeZoom(Qt::Horizontal);
    ui->customPlot_2->yAxis->setRange(0,16384);




    QVector<double> yData; // 假设这是你的y轴数据

    // 生成与yData长度相同的x轴刻度
    QVector<double> xData(yData.size());
    for (int i = 0; i < yData.size(); ++i) {
        xData[i] = i + 1;
    }
    // 创建文本轴刻度
    QSharedPointer<QCPAxisTickerText> textTicker(new QCPAxisTickerText);
    textTicker->addTicks(xData, QVector<QString>());  // 使用空的QVector<QString>，因为我们不需要显示任何文本，只是设置刻度


    pGraph1->setName("通道1");
    pGraph2->setName("通道2");

    pGraph1->setPen(QPen(QColor(125,240,120)));
    pGraph2->setPen(QPen(QColor(96,126,120)));


}


void displaywork::clearPreviousWaveform()
{


    // 清除上一个波形的逻辑
    pGraph1->data()->clear();   // 清除图形对象的数据，而不是删除整个对象
    // 重置数据索引为零
    dataIndex = 0;


    // 添加一个新的图形对象用于通道1
    pGraph1 = ui->customPlot_1->addGraph();

    ui->customPlot_1->replot();  // 重新绘图


}

// 定时器槽函数
void displaywork::onTimeout()
{

    if (!m_file || !m_file->isOpen()) {
        return;  // 确保文件已经打开
    }
    if (m_file->atEnd()) {
        m_testTimer->stop();  // 停止定时器
        m_file->close();      // 关闭文件
        delete m_file;        // 释放 QFile 对象
        m_file = nullptr;
        qDebug() << "File reading and processing completed.";
        return;
    }
     range = ui->lineEdit->text().toUInt();
    qDebug() << "range" << range;
    const int chunkSize = range*424*16+56;
    QByteArray fileData = m_file->read(chunkSize);

    // 处理数据
    attitudetime(fileData);
    handleData_dis(fileData);





}



void displaywork::on_pushButton_2_clicked()
{
    if (m_testTimer->isActive()) {
        m_testTimer->stop();  // 停止定时器
    }

    if (m_file) {
        if (m_file->isOpen()) {
            m_file->close();  // 关闭文件
        }
        delete m_file;  // 释放 QFile 对象
        m_file = nullptr;
    }

    qDebug() << "File processing stopped.";

}

