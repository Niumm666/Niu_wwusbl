#ifndef WORKPARAMETER_H
#define WORKPARAMETER_H

#include <QWidget>
#include <QPushButton>
#include"baseheader.h"
#include "tcpclient.h"
#include <QLineEdit>
//#include "SharedObject.h"
//#include "serialport.h"
class SharedObject;  // 声明 SharedObject

namespace Ui {
class WorkParameter;
}

class WorkParameter : public QWidget
{
    Q_OBJECT

public:
    //explicit WorkParameter(TcpClient *tcpSocket, QWidget *parent = nullptr);
    explicit WorkParameter(TcpClient *tcpSocket, QWidget *parent = nullptr, SharedObject *sharedObject = nullptr);
    ~WorkParameter();
    TcpClient *tcpClient;
    WorkParameter *workParameterDialog;
    sendCommand *sendcommand;
    uint32_t beginCommand;
    uint32_t endCommand;
    void sendcommandInit();
    QByteArray convertSendCommandToLittleEndian(const sendCommand& cmd);
    QString timestamp;
    //QString getCreatedFilePath() const;
signals:
         //void rangeChanged(uint range);
    void range(const int &range);
    void bind_sig(QHostAddress Address, quint16 port);
        //void filePathGenerated(const QString &filePath);
    void connect_sig(const QString &host, const quint16 &port);
public slots:
    void onStartCommandClicked();
    void onEndCommandClicked();
    void onSendParametersClicked();
    void handleButtonClick();
    void handleDataReceived(const QByteArray &data);


private:
    Ui::WorkParameter *ui;
    QThread *tcpThread;
    TcpClient *m_pTcpSocket;
    QString filePath; // 添加文件路径作为成员变量
    //Serialport *serialport;
};

#endif // WORKPARAMETER_H
