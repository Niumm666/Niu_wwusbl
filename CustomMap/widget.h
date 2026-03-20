#ifndef WIDGET_H
#define WIDGET_H
#include "MapView.h"
#include <QWidget>
#include <QGraphicsView>
#include <QGraphicsScene>
#include <QGraphicsLineItem>
#include  <QPushButton>
#include "workparameter.h"
#include "displaywork.h"
#include "internet.h"
//#include "serialport.h"
#include "waveformwidget.h"
#include <QtEndian>
#include "serialport.h"
//#include "fileprocessorthread.h"
#include "tg.h"
#include <vector> // 添加头文件
#include <QtMath>
#include "../DataStruct/GeoData.h"
#include "transform.h"
#include "serialcorresponde.h"
#include "serialcorresponde2.h"
namespace Ui {
class Widget;
}

class Widget : public QWidget
{
    Q_OBJECT

public:
    explicit Widget(QWidget *parent = nullptr);
    ~Widget();
    QVector<QPair<QString, QRectF>> shapes;
    sendCommand *sendcommand;
    uint32_t beginCommand;
    uint32_t endCommand;
    void sendcommandInit();
    QString timestamp;




    QByteArray convertSendCommandToLittleEndian(const sendCommand& cmd);
    void init();
    void openWorkParameterDialog();
    void opendisplayWorkDialog();
    void openinternet();
    void openserialport();
    void zuobiaozh();
public slots:
    void handleLocationData(const QString& latitude, const QString& longitude);
    void chartpainter(QPainter *painter);
     void chartpainterr(QPainter *painter);
     void painterGPS(QPainter *painter);
    void on_pushButton_clicked();
    void onSendParametersClicked();
    void onStartCommandClicked();
    void onEndCommandClicked();
    void WaveformWidgetDialog();
    void updateGPSCoordinates(double latitude , double longitude);
    void Show_Speed(QVector<double> cout, QVector<double> depth_out);
    void updateMap();
    void drawShapeOnWidget(QPainter *painter);
    void updateattitude(QString vh, QString roll, QString pitch);
    void updateTime(const QString& formattedTime);
    void update(double x, double y, double z);
    void updatetime_delay_01(double time_de_1,double adjustedDelayForChannel1);
    void updateCoordinates_02(double longitude, double latitude);
    void updateCoordinates_02(double x, double y, double z);
    void updatetime_delay_02(double time_de,double adjustedDelay);
    void updatetime_delay_03(double time_de,double adjustedDelay);
    void updatetime_delay_04(double time_de,double adjustedDelay);
    void on_toolButton_14_clicked();
    void sendParametersAndBeginCommand();
    void Coordinates(double latitude , double longitude);
    void updateStatusBar(const QString& status);
    void updateStatusBar2(const QString& status);
    void updateStatusBar3(const QString& status);
    void updateStatusBar4(const QString& status);
    void updateStatusBar5(const QString& status);
    void updateStatusBar6(const QString& status);
    void updateStatusBar7(const QString& status);
    void updateStatusBar8(const QString& status);
    void updateStatusBar9(const QString &message);

    void on_toolButton_6_clicked();
    void readCoordinatesFromFile(const QString &filePath);
    void  handleLocation(const QString& latitude, const QString& longitude);
    void drawNextPoint();

    void updateShipPosition();
     void updateShipPositionGPS();
    void updateIndex();
     void handleGeoCoordChanged(const GeoCoord& geoCoord);

    void recivedtimes(int data);
    void recivedps();
    void updatePacketCount(int count);
     void updatePacketCount1(int count);
    void onEndCommandClicked_lunxun();
     void slottemp(QString);
    void  elevationvalues(const char* elevationvalues);



signals:
    void range(const int &range);
    void selectedNumberChanged(int number);
    void golde(unsigned int value);
    void currentGoldCodeChanged(int code);
    void shengsu(unsigned int value);
    void latlon(double latitude,double longitude);
     void sendNumber(int number); // 声明发送数字的信号
    void PaintChartAfter(QPainter *painter);
    void sendSignal();
    void sendSignal1();
    void endSignal();
    void endSignal1();
     void Signallun(bool);
    void ser2();
     void lunser();


protected:
    void resizeEvent(QResizeEvent *event);
    void paintEvent(QPaintEvent *event) override;


private slots:
    void on_pushButton_8_clicked();

    void on_pushButton_7_clicked();

    void on_toolButton_11_clicked();

    void on_pushButton_2_clicked();



    void on_toolButton_2_clicked();



    void on_toolButton_5_clicked();


    void on_pushButton_9_clicked();

    void on_toolButton_7_clicked();

private:
    Ui::Widget *ui;

    tg   *m_tg;
    Transform *m_transform;
   // QVector<QPair<QString, QPair<QColor, QRectF>>> shapes1;

      QVector<QMap<QString, QVariant>> shapes1;
    // 在 Widget 类中添加成员变量
    QVector<QPointF> coordinates;
    QVector<QPointF> coordinatesgps;
    QVector<QPointF> coord;


    QTableWidget *tableWidget;
    QCustomPlot *customPlot;
    QCPCurve *fermatSpiral1;
    QLineEdit *lineEdit;
    QLineEdit *lineEdit1;
    QLineEdit *lineEdit2;
    QLineEdit *lineEdit3;
    QLineEdit *lineEdit4;
    QLineEdit *lineEdit5;
    QLineEdit *lineEdit6;
    QLineEdit *lineEdit7;
    QLineEdit *lineEdit8;
    QLineEdit *lineEdit9;
    QLineEdit *lineEdit10;
    QLineEdit *lineEdit11;
    QLineEdit *lineEdit12;
    QLineEdit *lineEdit13;
    QLineEdit *lineEdit14;
    QLineEdit *lineEdit15;
    QLineEdit *lineEdit17;
    QLineEdit *lineEdit18;
    QLineEdit *lineEdit19;
    QLineEdit *lineEdit20;
    QLineEdit *lineEdit21;
    QLineEdit *lineEdit22;
    QLineEdit *lineEdit23;
    QLineEdit *lineEdit24;
    QLineEdit *lineEdit25;
    QLineEdit *lineEdit26;
    QLineEdit *lineEdit27;
    QLineEdit *lineEdit28;

    double latitude; // 经度
    double longitude; // 纬度
    double shapeRadius; // 半径
    QString shapeType; // 形状类型
    QColor shapeColor; // 颜色
    QString label; // 获取编号

    QString shapeType1; // 形状类型

    QLabel *label3;
    QLabel *label4;
    QLabel *label5;
    QLabel *label1;
    QLabel *label2;
    QLabel *label6;
    QLabel *label7;
    QLabel *label8;
    QLabel *label9;
    QLabel *label10;
    QLabel *label11;
    Internet *internet;
    TcpClient *m_pTcpSocket;
    WorkParameter *workParameterDialog;
    WaveformWidget *m_WaveformWidget;
    displaywork *m_displaywork;
    QStatusBar *statusBar;
    Serialport *serialport;
    SerialCorresponde *m_serialcorresponder = new SerialCorresponde(this);;
    serialcorresponde2 *m_serialcorresponde2= new serialcorresponde2(this);;
    QPainter *painter;
    double drawLat;
    double drawLon;
    double drawRadius;
    QString drawLabel;
    QString drawShapeType;
    QString drawColor;
    QString replayFolderPath;

    double receivedLongitude;
    double receivedLatitude;

    bool isGreen;
    int currentGoldCode = 2;

    double  lat1;
    double  lon1;

    double  lat2;
    double  lon2;
    QPointF currentShipPosition;
    int targetPointIndex;
    QTimer *timer1;
     int index = 0; // 记录当前绘制的坐标点索引
    double shipLon; // 船的经度
    double shipLat; // 船的纬度
    bool isShipDrawn = false;
    int currentIndex; // 当前经纬度点的索引
    int currentInd; // 当前经纬度点的索引
     QString vh1;
    double lat11;
     double lon11;

    double previousLatitude;
    double previousLon;
      bool zeroDataReceived = false;


};

#endif // WIDGET_H
