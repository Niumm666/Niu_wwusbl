#ifndef PUBLIC_H
#define PUBLIC_H
//#define pi 3.1415926
//数据处理
struct Acoustical_Sruct
{
    double* Timestamp;     //时间戳
};


struct AttitudeData
{
    double TimesTamp;     // 水深
    double Heading;  //航向角
    double Roll;//横摇
    double Pitch;//纵摇
    double Accuracy_Heading;//精确航向
    double Accuracy_Roll;//精确横摇
    double Accuracy_Pitch;//精确纵摇
    double Reltimtamp;//AttitudeArry
};
struct SumData
{
    char flag;//传感器标志位
    double reltimestamp;//包头相对时间戳
    double TimesTamp;// 水深
    double Heading;//航向角
    double Roll;//横摇
    double Pitch;//纵摇
    double Accuracy_Heading;//精确航向
    double Accuracy_Roll;//精确横摇
    double Accuracy_Pitch;//精确纵摇
    double GPS_TimesTamp;//绝对时间戳
    double longitudes;//经度
    double latitude;//纬度
};

struct ALL_ALIGNData
{
    char TransponderNum;
    double reltimestamp;//包头相对时间戳
    double Heading;//航向角
    double Roll;//横摇
    double Pitch;//纵摇
    double longitudes;//经度
    double AbsoluteTime;//绝对时间
    double latitude;//纬度
    double latency1;//1通道
    double latency2;//2通道
    double latency3;//3通道
    double latency4;//4通道
    double latency5;//5通道
    double latency6;//6通道
    double latency7;//7通道
    double latency8;//8通道
};
struct AcousticalData
{
    char TransponderNum;
    double reltimestamp;//包头相对时间戳
    double latency1;//1通道
    double latency2;//2通道
    double latency3;//3通道
    double latency4;//4通道
    double latency5;//5通道
    double latency6;//6通道
    double latency7;//7通道
    double latency8;//8通道

};


struct GPSData
{
    double TimesTamp;     // 水深
    double longitudes;  //航向角
    double latitude;//横摇
    double RelativeTimtamp;//相对时间戳
};

typedef struct DYNAMICARRAY1
{
    GPSData* pAddr;  // 存放数据的地址
    int size;              // 当前有多少个元素
    int capacity;          // 容量，容器当前最大能容纳多少元素
} GPSArry;
struct DataBase_Sruct
{
    double* Timestamp;     //时间戳
    double* longitudes;    //经度
    double* latitude;     //纬度
    double* heading;       //航向
    double* roll;          //横摇
    double* Pitch;         //纵摇
};
typedef struct DYNAMICARRAY5
{
    DataBase_Sruct* pAddr;  // 存放数据的地址
    int size;              // 当前有多少个元素
    int capacity;          // 容量，容器当前最大能容纳多少元素
} DataBase;
struct AlignedData {
    AcousticalData alignedAco;
    AttitudeData alignedAtt;
    GPSData alignedGps;
};
typedef struct {
    const int Gold_Type; //
    char Num_Trans;
} Type_Converter;
typedef struct Matrix
{
    int row;
    int line;
    double** data;
} Matrix;
typedef struct
{
    double x;
    double y;
    double z;
}Arm_Length_Parameters;//臂长参数
#endif // PUBLIC_H
