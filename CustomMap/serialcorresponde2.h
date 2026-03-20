#ifndef SERIALCORRESPONDE2_H
#define SERIALCORRESPONDE2_H

#include <QObject>
#include <QThread>
#include <QSerialPort>
#include <QFile>
#include <QTextStream>
#include <QDataStream>

class serialcorresponde2 : public QThread
{
    Q_OBJECT
public:
    explicit serialcorresponde2(QObject *parent = nullptr);
    ~serialcorresponde2();
    QSerialPort *hrp;


    QFile FileTxtGPS;
bool receiveSingle=false;

    QTextStream OutTxtGPS;

int goldvalue;

    void Stoping();

protected:
    void virtual run();
public slots:


    void handleData(const QByteArray &data);

    void parseGNRMC(const char* nmea);
    void setReceiveSingle(bool value);
     void endfileGPS();
private slots:

    void onSerialPortReadyRead1();

signals:

    void processLocation(const char* latitude,const char* longitude);
    void  Time(const char* timestamp);
     void  elevation(const char* hight);
private:
    int rangeLength;
    QString timestamp;

    QFile File11;

};

#endif // SERIALCORRESPONDE2_H
