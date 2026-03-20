#ifndef SERIALCORRESPONDE_H
#define SERIALCORRESPONDE_H

#include <QObject>
#include <QThread>
#include <QSerialPort>
#include <QFile>
#include <QTextStream>
#include <QDataStream>
#include <QMutex>
class SerialCorresponde : public QThread
{
    Q_OBJECT
public:
    explicit SerialCorresponde(QObject *parent = nullptr);
    ~SerialCorresponde();

    QSerialPort *s;
    //QSerialPort *hrp;

    QFile FileTxthrp;
    QFile FileTxtGPS;

    QTextStream OutTxthrp;
    QTextStream OutTxtGPS;

    int goldvalue;
    bool receiveSingle11;


    void Stoping();

protected:
    void virtual run();
public slots:

    void handleData2(const QByteArray &data);
    void handleData(const QByteArray &data);
    void parseGNRMC(const char* nmea);
    void parseGNGRS(const char* nmea);
    void setReceiveSingle(bool value);
    void endfilehrp();
private slots:
    void onSerialPortReadyRead();
    void onSerialPortReadyRead1();
signals:
    void attitude(QString vh, QString roll, QString pitch);
    void processLocation(const char* latitude,const char* longitude);
    void  Time(const char* timestamp);

    void signaltemp(QString);
private:
    int rangeLength;
    QString timestamp;
    QFile File12;
    QFile File11;
    QMutex mutex; // 用于保护 receiveSingle 的 QMutex
};

#endif // SERIALCORRESPONDE_H
