#include "internet.h"
#include "ui_internet.h"
#include "tcpclient.h"
#include "workparameter.h"
#include <QtEndian>
#include "acousticdatastruct.h"
#include <QTimer>

Internet::Internet(TcpClient *tcpSocket, QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Internet)
{
    ui->setupUi(this);
    this->setWindowTitle("网络设置");
    //this->resize(800, 600);
    this->resize(800, 600);
    //waveformWidget = new WaveformWidget(this);
    //waveformWidget = new WaveformWidget(this);




    m_pTcpSocket= tcpSocket;
    //    m_pTcpSocket->start();
    connect(m_pTcpSocket, &TcpClient::connected, this, &Internet::handleConnected);

    //connect(m_pTcpSocket, &TcpClient::dataReady, this, &Internet::handleData);
    //connect(m_pTcpSocket, &TcpClient::dataReceived, this, &Internet::handleData);
    //connect(m_pTcpSocket, &TcpClient::dataReceived, this, &Internet::handleData, Qt::QueuedConnection);
    connect(this, &Internet::range,m_pTcpSocket, &TcpClient::handlePacklength);
    connect(this, &Internet::bind_sig,m_pTcpSocket, &TcpClient::bind);
    connect(this, &Internet::connect_sig,m_pTcpSocket, &TcpClient::connectToServer);
    // 在 Internet 类的构造函数中添加新的连接信号和槽连接
    connect(this, &Internet::connect_sig1, m_pTcpSocket, &TcpClient::connectToServer1);



}

Internet::~Internet()
{
    delete ui;
}
void Internet::handleConnected()
{

    // 获取已连接的服务器信息
    QString serverInfo = m_pTcpSocket->m_qTcpSocket.peerAddress().toString() + ":" +
                         QString::number(m_pTcpSocket->m_qTcpSocket.peerPort());

    qDebug() << "Connected to server: " << serverInfo;

    // 根据服务器信息判断是哪个服务器连接成功
    if (serverInfo == ui->lineEdit_ip_2->text() + ":" + ui->lineEdit_port_remote->text())
    {
        // 与第一个服务器连接成功
        qDebug() << "Connected to the first server";
        ui->textEdit->append("Connected to the first server");
        emit ststu("Connection successful");
    }
    else if (serverInfo == ui->lineEdit_ip_3->text() + ":" + ui->lineEdit_port_remote_2->text())
    {
        // 与第二个服务器连接成功
        qDebug() << "Connected to the second server";
        ui->textEdit->append("Connected to the second server");
    }

    // 获取已连接的服务器信息（对于第二个服务器）
    QString serverInfo1 = m_pTcpSocket->m_qTcpSocket1.peerAddress().toString() + ":" +
                          QString::number(m_pTcpSocket->m_qTcpSocket1.peerPort());

    // qDebug() << "Connected to server1: " << serverInfo1;

    // 根据服务器信息判断是哪个服务器连接成功
    if (serverInfo1 == ui->lineEdit_ip_3->text() + ":" + ui->lineEdit_port_remote_2->text())
    {
        // 与第二个服务器连接成功
        qDebug() << "Connected to the second server";
        ui->textEdit->append("Connected to the second server");
        emit ststu1("Connection successful");


    }else if (serverInfo1 == ui->lineEdit_ip_2->text() + ":" + ui->lineEdit_port_remote->text())
    {
        // 与第一个服务器连接成功
        qDebug() << "Connected to the first server";
        ui->textEdit->append("Connected to the first server");
    }


    //tcp连接状态
    //    tcpstatus=true;
    //    qDebug() << "连接成功";
    //    ui->textEdit->append("连接成功");
}



//创建连接
void Internet::on_pushButton_connect_clicked()
{
    emit bind_sig(QHostAddress(ui->lineEdit_ip->text()), ui->lineEdit_port->text().toInt());
    emit connect_sig(ui->lineEdit_ip_2->text(), ui->lineEdit_port_remote->text().toInt());
    emit connect_sig1(ui->lineEdit_ip_3->text(), ui->lineEdit_port_remote_2->text().toInt());
}
//void Internet::on_pushButton_widgetshow_2_clicked()
//{
//    workParameterDialog->show();
//}

void Internet::onTimeout() {
    // 参数下发和开始命令下发的代码
}
//发送结束指令
//void Internet::on_pushButton_end_clicked()
//{
////    WorkParameter *workParameterDialog = new WorkParameter(nullptr);
////    QByteArray endCmd;
////    QDataStream streambegin(&endCmd, QIODevice::WriteOnly);;
////    streambegin<<qToLittleEndian(workParameterDialog->endCommand);
////   m_pTcpSocket->sendData(endCmd);
//}

void Internet::on_pushButton_send_clicked()
{
    // 断开与第二个服务器的连接
    m_pTcpSocket->m_qTcpSocket1.disconnectFromHost();
    emit ststu1("disconnect");
    //       WorkParameter *workParameterDialog = new WorkParameter(nullptr);
    //       workParameterDialog->sendcommandInit();
    //      //参数下发
    //       QByteArray byteArray=workParameterDialog->convertSendCommandToLittleEndian(*workParameterDialog->sendcommand);
    //       m_pTcpSocket->sendData(byteArray);
    //       //延时  分两次发送
    //       QTimer* timer = new QTimer(this);

    //       // 连接定时器的 timeout 信号到一个槽函数
    //       connect(timer, &QTimer::timeout, this, &Internet::onTimeout);

    //       // 启动定时器，5秒后触发 timeout 信号
    //       timer->start(5000); // 5000 毫秒 = 5 秒

    //      // qDebug() << "Sending Parameters: " << *workParameterDialog->sendcommand;

    //       //开始命令下发
    //       QByteArray beginCmd;
    //       QDataStream streambegin(&beginCmd, QIODevice::WriteOnly);;
    //       streambegin<<qToLittleEndian(workParameterDialog->beginCommand);
    //       m_pTcpSocket->sendData(beginCmd);
    //       emit range(workParameterDialog->sendcommand->dataRange);


}


//void Internet::on_close_connectpushButton_clicked()
//{
//       //m_pTcpSocket->disconnect();
//       m_pTcpSocket->m_qTcpSocket.disconnectFromHost();
//}


void Internet::on_close_connectpushButton_2_clicked()
{
    // 断开与第一个服务器的连接
    m_pTcpSocket->m_qTcpSocket.disconnectFromHost();
    emit ststu("disconnect");


}

