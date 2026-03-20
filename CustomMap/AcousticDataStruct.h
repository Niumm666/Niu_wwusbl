#ifndef ACOUSTICDATASTRUCT_H
#define ACOUSTICDATASTRUCT_H
#include <QtGlobal>
#include <cstdint> // 包含这个头文件来使用 uint8_t
#include <QVector>
#include <stdint.h>
#include <QList>
struct AcousticDataStruct {
    char dataPingHeader[4];//="<<SF"
    uint frameCount;//帧计数
    ushort dataType;
    ushort dataRange;//生成当前ping数据时使用的量程，单位为m
    ushort sigType;
    ushort batteryVoltage;
    ushort lowSampleRate;
    ushort highSampleRate;
    ushort lowTransVoltage;
    ushort highTransVoltage;
    ushort time;
    uint8_t reservePingDef[4]; // 预留字节
    uint acousticDataLength;
    const char* rawAcousticData; // 原始声学数据指针
    uint rawAcousticDataLength;  // 原始声学数据长度

};
struct ParsedData {
    AcousticDataStruct acousticData;


};
struct ChannelData {
    QList<AcousticDataStruct> channelData; // 用于存储每个通道的数据
    // 在此处定义成员变量，用于存储通道数据
    int channelNumber;
    double sampleRate;
    //QVector<int> waveformData;
    QVector<int> channelSamples;
    std::vector<double> xData;
    std::vector<double> yData;

    // 设置通道数据的函数
    void setData(const QVector<int>& channelSamplesData) {
        // 将 QVector<int> 转换为 std::vector<double>
        std::vector<double> yDataVector(channelSamplesData.begin(), channelSamplesData.end());

        // 设置到 ChannelData 的成员变量中
        channelSamples = channelSamplesData;
        yData = yDataVector;
    }
};

#endif // ACOUSTICDATASTRUCT_H
