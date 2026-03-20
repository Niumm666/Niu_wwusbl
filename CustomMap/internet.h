#ifndef INTERNET_H
#define INTERNET_H

#include <QWidget>
#include <QThread>
//#include "tcpclient.h"
#include "tcpclient.h"
#include "waveformwidget.h"
namespace Ui {
class Internet;
}

class Internet : public QWidget
{
    Q_OBJECT

public:
    explicit Internet(TcpClient *tcpSocket, QWidget *parent = nullptr);
    ~Internet();
    //    void range(const int &range);
    //    void bind_sig(QHostAddress Address, quint16 port);
    //    void connect_sig(const QString &host, const quint16 &port);
signals:
    void range(const int &range);
    void bind_sig(QHostAddress Address, quint16 port);
    void connect_sig(const QString &host, const quint16 &port);
    void connect_sig1(const QString &host, const quint16 &port);
    void  ststu(const QString& status);
    void  ststu1(const QString& status);
    void  ststu2(const QString& status);


public slots:
    void handleConnected();

private slots:
    void on_pushButton_connect_clicked();
    void onTimeout();

    void on_pushButton_send_clicked();
    void on_close_connectpushButton_2_clicked();

private:
    Ui::Internet *ui;
    QThread *tcpThread;
    //TcpClient *m_pTcpSocket;
    TcpClient *m_pTcpSocket;
    bool tcpstatus=false;
    WaveformWidget* waveformWidget;
};

#endif // INTERNET_H
