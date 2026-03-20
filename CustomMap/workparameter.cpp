#include "workparameter.h"
#include "ui_workparameter.h"
#include "tcpclient.h"
#include <QPushButton>
//#include <unistd.h>
#include"baseheader.h"
#include <QtEndian>
WorkParameter::WorkParameter(TcpClient *tcpSocket, QWidget *parent, SharedObject *sharedObject)
    : QWidget(parent), ui(new Ui::WorkParameter), m_pTcpSocket(tcpSocket)

{
    ui->setupUi(this);
    this->setWindowTitle("工作参数设置");
    // 创建 TcpClient 实例
    //    tcpClient = new TcpClient();
    //初始化发射参数
    sendcommand=new sendCommand();
    beginCommand=0x3c3c4252;
    endCommand=0x3c3c4552;
    sendcommandInit();
    m_pTcpSocket = tcpSocket;
    //    m_pTcpSocket->start();
    // QPushButton * pushButton=ui->pushButton;
    //这个需要到时候修改成服务器的IP
    const QString host="192.168.4.103";
    //const QString host="192.168.240.1";
    const quint16 port=8000;
    //    m_pTcpSocket->connectToServer(host,port);
    //    emit m_pTcpSocket->connected();
    connect(ui->pushButton_2, &QPushButton::clicked, this, &WorkParameter::onSendParametersClicked);
    connect(ui->pushButton, &QPushButton::clicked, this, &WorkParameter::onStartCommandClicked);
    connect(ui->pushButton_3, &QPushButton::clicked, this, &WorkParameter::onEndCommandClicked);

    connect(m_pTcpSocket, &TcpClient::dataReceived, this, &WorkParameter::handleDataReceived);
    // 在WorkParameter类中的构造函数或初始化方法中进行连接
    connect(ui->pushButton, &QPushButton::clicked, this, &WorkParameter::handleButtonClick);







}


WorkParameter::~WorkParameter()
{
    //     delete tcpClient;

    delete ui;

}
void WorkParameter::handleDataReceived(const QByteArray &data) {
    // 将接收到的数据显示在 textEdit 中
    // ui->textEdit->append("Received Data: " + QString::fromUtf8(data));
}

void WorkParameter::onSendParametersClicked(){




    // 发射信号，将 range 的值传递出去

    memset(sendcommand,0,sizeof (sendCommand));
    sendcommand->dataBeginHeader=0x45533C3C;
    sendcommand->dataRange=ui->lineEdit_range->text().toUInt();
    sendcommand->dataFrame=ui->lineEdit_frame->text().toUInt();
    sendcommand->lowPower=ui->lineEdit_power->currentText().toUInt();
    sendcommand->highPower=ui->lineEdit_sigtype2->currentText().toUInt();
    sendcommand->lowSampleRate=ui->lineEdit_samplefrequency->text().toUInt();
    sendcommand->highSampleRate=ui->lineEdit_samplefrequency->text().toUInt();
    sendcommand->highPulseWidth=ui->lineEdit_pulse_1->text().toUInt();
    sendcommand->lowPulseWidth=ui->lineEdit_pulse->text().toUInt();
    sendcommand->lowManualGainValue=ui->lineEdit_gain->text().toInt();
    sendcommand->highManualGainValue=ui->comboBox_gold->currentText().toUInt();
    //sendcommand->sigType = ui->lineEdit_sigtype->currentText().toUInt();

    sendcommand->lowStartFrequency=ui->lineEdit_beginfrequemcy->text().toUInt();
    sendcommand->highStartFrequency=ui->lineEdit_beginfrequemcy->text().toUInt();
    sendcommand->dataEndHeader=0x3e3e4445;

    //QByteArray sendByte((const char*)&sendcommand,sizeof(sendCommand));
    QByteArray sendByte = convertSendCommandToLittleEndian(*sendcommand);

    m_pTcpSocket->sendData(sendByte);
    emit range(sendcommand->dataRange);


}
void WorkParameter::onStartCommandClicked() {

    //timestamp = QDateTime::currentDateTime().toString("_yyyyMMdd_hhmmss");
    // 下发开始命令
    QByteArray beginCmd;
    QDataStream streambegin(&beginCmd, QIODevice::WriteOnly);
    streambegin << qToLittleEndian(beginCommand);

    m_pTcpSocket->sendData(beginCmd);
    // 发送命令给第二个服务器
    // m_pTcpSocket->sendData_2(beginCmd);

    // 如果需要传递范围信息
    //emit range(sendcommand->dataRange);
}
void WorkParameter::onEndCommandClicked(){
    QByteArray endCmd;
    QDataStream streamEnd(&endCmd, QIODevice::WriteOnly);
    streamEnd << qToLittleEndian(endCommand);  // 将结束命令写入数据中

    // 发送结束命令
    m_pTcpSocket->sendData(endCmd);


}
void WorkParameter::sendcommandInit()
{
    memset(sendcommand,0,sizeof (sendCommand));
    sendcommand->dataBeginHeader=0x45533C3C;
    sendcommand->dataType=0;
    sendcommand->dataRange=ui->lineEdit_range->text().toUInt();
    sendcommand->dataFrame=ui->lineEdit_frame->text().toUInt();
    sendcommand->lowPower=ui->lineEdit_power->currentText().toUInt();
    sendcommand->highPower=ui->lineEdit_sigtype2->currentText().toUInt();
    sendcommand->lowSampleRate=ui->lineEdit_samplefrequency->text().toUInt();
    sendcommand->highSampleRate=ui->lineEdit_samplefrequency->text().toUInt();
    sendcommand->highPulseWidth=ui->lineEdit_pulse_1->text().toUInt();
    sendcommand->lowPulseWidth=ui->lineEdit_pulse->text().toUInt();
    sendcommand->lowManualGainValue=ui->lineEdit_gain->text().toInt();
    sendcommand->highManualGainValue=ui->comboBox_gold->currentText().toUInt();
    //sendcommand->sigType=ui->lineEdit_sigtype->currentText().toUInt();
    sendcommand->lowStartFrequency=ui->lineEdit_beginfrequemcy->text().toUInt();
    sendcommand->highStartFrequency=ui->lineEdit_beginfrequemcy->text().toUInt();
    sendcommand->dataEndHeader=0x3e3e4445;


}

QByteArray WorkParameter::convertSendCommandToLittleEndian(const sendCommand& cmd)
{
    QByteArray byteArray;
    QDataStream stream(&byteArray, QIODevice::WriteOnly);

    // 设置字节序为小端
    stream.setByteOrder(QDataStream::LittleEndian);

    // 写入结构体数据
    stream << cmd.dataBeginHeader;
    stream << cmd.dataType;
    stream << cmd.dataRange;
    stream << cmd.dataFrame;
    stream << cmd.lowSampleRate;
    stream << cmd.highSampleRate;
    stream << cmd.sigType;

    stream << cmd.lowStartFrequency;
    stream << cmd.lowEndFrequency;
    stream << cmd.highStartFrequency;
    stream << cmd.highEndFrequency;
    stream << cmd.lowPulseWidth;
    stream << cmd.highPulseWidth;
    stream << cmd.lowPower;
    stream << cmd.highPower;
    stream << cmd.lowManualGainValue;
    stream << cmd.lowAbsorbManualGainValue;
    stream << cmd.lowSpreadGainValue;
    stream << cmd.highManualGainValue;
    stream << cmd.highAbsorbManualGainValue;
    stream << cmd.highSpreadGainValue;
    stream.writeRawData(reinterpret_cast<const char*>(cmd.reserveData), sizeof(cmd.reserveData));
    stream << cmd.CheckValue;
    stream << cmd.dataEndHeader;

    return byteArray;
}
void WorkParameter::handleButtonClick()
{

}

