#ifndef TG_H
#define TG_H
#include "public.h"
#include <QObject>
#include "USBL_Matrix.h"
#include "tcpclient.h"

class tg : public QObject
{
    Q_OBJECT
public:
    tg();
    static Arm_Length_Parameters Arm_Par;
    struct ENU_Data
    {
        double E;//东
        double N;//北
        double U;//天
    };
public slots:
    void TG();
    QVector<AlignedData> tg::alignData( QVector<GPSData>& cc,  QVector<AttitudeData>& BB,  QVector<AcousticalData>& DD);


private:
    //    DynamicArrayDat dynamicArrayDat;  // Create an instance of DynamicArrayDat
    //    ProcessingData   processingdata;

    double tg::dmmToDdDotDd(double dmmValue);
    void tg::GNSSA_OfflineProcessing();
    usbl_matrix matrix_all;
    bool myVariable = TcpClient::receiveSinglePacket1;
    bool myVariable1 = TcpClient::receiveSinglePacket;


};
#endif // TG_H
