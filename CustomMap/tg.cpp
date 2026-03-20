//yys————GNSS-A水下定位离线处理
#include "tg.h"
#include "public.h"
#include <QFile>
#include <QFileDialog>
#include "tcpclient.h"
#include <iostream>
#include <cmath>
#include <limits>
#include <fstream>
//#include "Geographiclib/Geocentric.hpp"
#include <GeographicLib/LocalCartesian.hpp>
#include <chrono>
#include <iomanip>
#include <sstream>
#include "USBL_Matrix.h"
#include <QCoreApplication>
#include <QRandomGenerator>
#include "tg.h"
//bool tg::receiveSingle1=false;
//bool tg::receiveSingle=false;


tg::tg()
{
}
std::string getCurrentTimestamp()
{
    auto now = std::chrono::system_clock::now();//获取当前时间
    auto now_c = std::chrono::system_clock::to_time_t(now);
    std::stringstream ss;
    ss << std::put_time(std::localtime(&now_c), "%Y%m%d%H%M%S");
    return ss.str();
}

void tg::TG()
{

    qDebug()<< "C" ;
    bool myVariable = TcpClient::receiveSinglePacket1;//先同步再结束
    bool myVariable1 = TcpClient::receiveSinglePacket;//先同步再结束


    if( myVariable)
    {
        qDebug()<< "C1" ;
        //ALL_ALIGNData All_Data;
        QVector<AlignedData> alignedData = alignData(TcpClient::gpsdata, TcpClient::attitudedata, TcpClient::acodata);
        // 构造文件名
        std::string timestamp = getCurrentTimestamp();
        std::string filename = "AlignData" + timestamp + ".txt";
        std::ofstream outputFile(filename);
        if (outputFile.is_open()) {
            // 写入表头
            outputFile << "ID\t时间戳\tt1\tt2\tt3\tt4\tt5\tt6\tt7\tt8\theading\troll\tpitch\tlatitude\tlongitude" << std::endl;

                                                                                                                              // 写入数据
                 for (const auto& alignedPair : alignedData) {
                //outputFile << std::fixed << std::setprecision(6);
                outputFile << alignedPair.alignedAco.TransponderNum
                           << "\t" << alignedPair.alignedAco.reltimestamp
                           << "\t" << alignedPair.alignedAco.latency1
                           << "\t" << alignedPair.alignedAco.latency2
                           << "\t" << alignedPair.alignedAco.latency3
                           << "\t" << alignedPair.alignedAco.latency4
                           << "\t" << alignedPair.alignedAco.latency5
                           << "\t" << alignedPair.alignedAco.latency6
                           << "\t" << alignedPair.alignedAco.latency7
                           << "\t" << alignedPair.alignedAco.latency8
                           << "\t" << alignedPair.alignedAtt.Heading
                           << "\t" << alignedPair.alignedAtt.Roll
                           << "\t" << alignedPair.alignedAtt.Pitch
                           << "\t" << std::fixed << std::setprecision(8)<< alignedPair.alignedGps.latitude
                           << "\t" << std::fixed << std::setprecision(8)<< alignedPair.alignedGps.longitudes << std::endl;
                outputFile << std::resetiosflags(std::ios::fixed) << std::setprecision(8);

            }
            outputFile.close();
            qDebug() << "Calibrations_Data has been written to" << QString::fromStdString(filename);
        }
        else
        {
            qDebug()<< "Calibrations_Data Unable to open the output file." ;
        }

    }
    if(myVariable1)
    {
        //轮询模式的文件保存
        QVector<AlignedData> alignedData = alignData(TcpClient::gpsdata, TcpClient::attitudedata, TcpClient::acodata);
        // 构造文件名
        std::string timestamp = getCurrentTimestamp();
        std::string filename = "AlignData_Polling" + timestamp + ".txt";
        std::ofstream outputFile(filename);
        if (outputFile.is_open()) {
            // 写入表头
            outputFile << "ID\t时间戳\tt1\tt2\tt3\tt4\tt5\tt6\tt7\tt8\theading\troll\tpitch\tlatitude\tlongitude" << std::endl;

                                                                                                                              // 写入数据
                 for (const auto& alignedPair : alignedData) {
               // outputFile << std::fixed << std::setprecision(6);
                outputFile << alignedPair.alignedAco.TransponderNum
                           << "\t" << alignedPair.alignedAco.reltimestamp
                           << "\t" << alignedPair.alignedAco.latency1
                           << "\t" << alignedPair.alignedAco.latency2
                           << "\t" << alignedPair.alignedAco.latency3
                           << "\t" << alignedPair.alignedAco.latency4
                           << "\t" << alignedPair.alignedAco.latency5
                           << "\t" << alignedPair.alignedAco.latency6
                           << "\t" << alignedPair.alignedAco.latency7
                           << "\t" << alignedPair.alignedAco.latency8
                           << "\t" << alignedPair.alignedAtt.Heading
                           << "\t" << alignedPair.alignedAtt.Roll
                           << "\t" << alignedPair.alignedAtt.Pitch
                           << "\t" << std::fixed << std::setprecision(8)<< alignedPair.alignedGps.latitude
                           << "\t" << std::fixed << std::setprecision(8)<< alignedPair.alignedGps.longitudes << std::endl;
                outputFile << std::resetiosflags(std::ios::fixed) << std::setprecision(8);

            }
            outputFile.close();
            qDebug() << "Polling_Data has been written to" << QString::fromStdString(filename);
        }
        else
        {
            qDebug()<< "Polling_Data unable to open the output file." ;
        }
    }

}
double tg::dmmToDdDotDd(double dmmValue)
{
    // 将度和分的表示形式转换为dd.dd的形式
    int degrees = static_cast<int>(dmmValue) / 100;  // 取整数部分作为度
    double minutesFloat = fmod(dmmValue, 100.0);     // 取小数部分作为分钟
    double ddDotDdValue = degrees + minutesFloat / 60.0;  // 转换为dd.dd的形式
    return ddDotDdValue;
}
QVector<AlignedData> tg::alignData( QVector<GPSData>& cc,  QVector<AttitudeData>& BB,  QVector<AcousticalData>& DD)
{
    QVector<AlignedData> alignedData;
    if(DD.empty())
    {
        qDebug()<< "声学数据为空" ;

    }
    if(cc.empty())
    {
        qDebug()<< "GPS数据为空" ;
    }
    if(BB.empty())
    {
        qDebug()<< "GPS数据为空" ;
    }
    if (!cc.isEmpty() && !BB.isEmpty() && !DD.isEmpty())
    {

        for (const auto& aco : DD) {
            double minTimeDifferenceAtt = std::numeric_limits<double>::max();
            double minTimeDifferenceGps = std::numeric_limits<double>::max();
            AlignedData alignedPair;
            for (const auto& att : BB) {
                double timeDifferenceAtt = std::abs(att.Reltimtamp - aco.reltimestamp);
                if (timeDifferenceAtt < minTimeDifferenceAtt)
                {
                    minTimeDifferenceAtt = timeDifferenceAtt;
                    alignedPair.alignedAtt = att;
                }
            }

            for (const auto& gps : cc) {
                double timeDifferenceGps = std::abs(gps.RelativeTimtamp - aco.reltimestamp);
                if (timeDifferenceGps < minTimeDifferenceGps) {
                    minTimeDifferenceGps = timeDifferenceGps;
                    alignedPair.alignedGps = gps;
                }
            }

            alignedPair.alignedAco = aco;
            alignedData.push_back(alignedPair);
        }
    }
    return alignedData;
}
//离线处理模块

void tg::GNSSA_OfflineProcessing()
{

    Arm_Length_Parameters Arm_Par;
    //文本读取
    Arm_Par.x=0.1;
    Arm_Par.y=0.2;
    Arm_Par.z=0.3;
    double temp_arm[3];
    //Matrix MakeMatrix(int row, int line);

    std::vector<double> heading;
    std::vector<double> roll;
    std::vector<double> pitch;
    std::vector<double> latitude;
    std::vector<double> longitude;
    std::vector<double> latency_One;
    // 从文件中读取数据
    std::ifstream inputFile("D:/data1.txt");
    if (!inputFile.is_open())
    {
        std::cerr << "Unable to open file." << std::endl;

    }
    std::string line;
    while (std::getline(inputFile, line))
    {
        std::istringstream iss(line);
        std::string id, timestamp, t1, t2, t3, t4, t5, t6, t7, t8, h, r, p, lat, lon;
        if (iss >> id >> timestamp >> t1 >> t2 >> t3 >> t4 >> t5 >> t6 >> t7 >> t8 >> h >> r >> p >> lat >> lon)
        {
            heading.push_back(std::stod(h));
            roll.push_back(std::stod(r));
            pitch.push_back(std::stod(p));
            latitude.push_back(std::stod(lat));
            longitude.push_back(std::stod(lon));
            latency_One.push_back((std::stod(t3)));
        }
    }
    int numRows = heading.size(); // 假设行数与heading的大小相同
    Matrix matrix_Attitude =matrix_all. MakeMatrix(numRows, 3);
    Matrix matrix_GPS = matrix_all.MakeMatrix(numRows, 3);
    Matrix matrix_SlantingDistance=matrix_all.MakeMatrix(numRows,1);
    Matrix matrix_Arm=matrix_all.MakeMatrix(3,1);
    double* matrixArray_attitude = new double[numRows * 3]; // 存储 heading、roll 和 pitch 数据的数组
    double* matrixArray_gps=new double[numRows*3];
    double* matrixArray_SlantingDistance=new double[numRows];

    GeographicLib::LocalCartesian geo_converter;//经纬度转ENU
    double lat_temp1=dmmToDdDotDd(latitude[0]);//用第一个点当做东北天的原点坐标
    double long_temp1=dmmToDdDotDd(longitude[0]);//
    geo_converter.Reset(lat_temp1, long_temp1, 0);//初始化经纬度
    ENU_Data enudata;
    // 将 heading、roll 和 pitch 数据存储到数组中
    for (int i = 0; i < numRows; ++i)
    {

        matrixArray_attitude[i * 3] = heading[i]; // 将 heading 存储到数组的第 0 列
        matrixArray_attitude[i * 3 + 1] = roll[i]; // 将 roll 存储到数组的第 1 列
        matrixArray_attitude[i * 3 + 2] = pitch[i]; // 将 pitch 存储到数组的第 2 列
        double lat_temp=dmmToDdDotDd(latitude[i]);
        double long_temp=dmmToDdDotDd(longitude[i]);
        double randomValue = 2*QRandomGenerator::global()->generateDouble();//这里加了2m的升沉
        geo_converter.Forward(lat_temp, long_temp, randomValue, enudata.E, enudata.N, enudata.U);//WGS84转东北天坐标系
        matrixArray_gps[i*3]=enudata.E;
        matrixArray_gps[i*3+1]=enudata.N;
        matrixArray_gps[i*3+2]=enudata.U;
        matrixArray_SlantingDistance[i]=latency_One[i];

    }
    //臂长参数赋值
    temp_arm[0]=Arm_Par.x;
    temp_arm[1]=Arm_Par.y;
    temp_arm[2]=Arm_Par.z;

    matrix_all.ValueMatrix(matrix_Attitude, matrixArray_attitude, numRows * 3);//构建姿态矩阵
    matrix_all.ValueMatrix(matrix_GPS, matrixArray_gps, numRows * 3);//构建位置矩阵
    matrix_all.ValueMatrix(matrix_SlantingDistance, matrixArray_SlantingDistance, numRows );//构建时延矩阵
    matrix_all.ValueMatrix(matrix_Arm, temp_arm, 3 );//构建臂长矩阵
    for (int i = 0; i < numRows; ++i)
    {
        std::cout << "Row " << i + 1 << ": " << matrix_Attitude.data[i][0] << " " << matrix_Attitude.data[i][1] << " " << matrix_Attitude.data[i][2] << std::endl;
    }
    // 释放内存
    matrix_all.free_Matrix(matrix_Attitude);
    delete[] matrixArray_attitude;
}
