#ifndef SERIALPORT_H
#define SERIALPORT_H
#include "tcpclient.h"
#include <QWidget>
#include <QSerialPort>
//#include "balisegrouping.h"
#include <QTableWidget>
#include <QThread>
#include <QObject>
#include "serialcorresponde.h"
#include "serialcorresponde2.h"
namespace Ui {
class Serialport;
}

class Serialport : public QWidget
{
    Q_OBJECT

public:
    explicit Serialport(QWidget *parent = nullptr);
    ~Serialport();

    SerialCorresponde *c=new SerialCorresponde();
    serialcorresponde2 *h=new serialcorresponde2();

public slots:
    void printDataInTable();
    void receiveNumber(int number);
    void handleData2(const QByteArray &data);
     void handleData(const QByteArray &data);
    void parseGNRMC(const char* nmea);
    void parseGNGRS(const char* nmea);
     void on_pushButton_4_clicked();
    void on_pushButton_8_clicked();
private slots:

    void on_pushButton_clicked();

    void onSerialPortReadyRead();
     void onSerialPortReadyRead1();
    void onSerialPortReadyRead2();

    void on_pushButton_2_clicked();

    void on_pushButton_5_clicked();

    void on_pushButton_3_clicked();

   // void on_pushButton_4_clicked();

    void on_pushButton_6_clicked();

    void on_pushButton_7_clicked();

    //void on_pushButton_8_clicked();

    void on_pushButton_9_clicked();

    void on_pushButton_10_clicked();

    void on_pushButton_11_clicked();

    void on_pushButton_12_clicked();
    void updateattitude(QString vh, QString roll, QString pitch);
    void processLoca(const char* latitude, const char* longitude);
    void  Time1(const char* timestamp);
    void  elevation1(const char* elevation1);


signals:
    void ss(const QString& data1, const QString& data2);
    void attitude(QString vh, QString roll, QString pitch);
    void processLocation(const char* latitude,const char* longitude);
    //void  Time(const char* timestamp);

    void endhrp();
    void endgps();
    void att(QString vh, QString roll, QString pitch);
    void process(const char* latitude,const char* longitude);
    void  T(const char* timestamp);
    void  elevationsignals(const char* elevation1);
    void end();
private:
    Ui::Serialport *ui;
    QSerialPort *serialPort;
    QSerialPort *serialPort1;
     QSerialPort *serialPort2;
    class BaliseGrouping* balisegrouping;
    QTableWidget *tableWidget;
    int currentRow;
    QList<QList<QString>> rowDataList;
     int rangeLength;
     TcpClient *m_pTcpSocket;
     QString timestamp;
     QFile outputFile11;
      QFile outputFile12;
     QFile dataFile;
     QFile dataFile11;


};

#endif // SERIALPORT_H
