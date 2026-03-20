#ifndef BASEHEADER_H
#define BASEHEADER_H
#include<stdint.h>

/*************/
/*发送命令结构体*/
/* 2023.6.27 */
/*************/
#pragma pack(1) //以下结构体按1字节对齐
typedef struct _sendCommand
{
    uint32_t  dataBeginHeader;
    uint32_t  dataType;
    uint32_t  dataRange;
    uint32_t  dataFrame;
    uint32_t  lowSampleRate;
    uint32_t  highSampleRate;
    uint32_t  sigType;
    uint32_t  lowStartFrequency;
    uint32_t  lowEndFrequency;
    uint32_t  highStartFrequency;
    uint32_t  highEndFrequency;
    uint32_t  lowPulseWidth;
    uint32_t  highPulseWidth;
    uint32_t  lowPower;
    uint32_t  highPower;
    uint32_t  lowManualGainValue;
    int32_t   lowAbsorbManualGainValue;     // uint32_t -> int32_t
    uint32_t  lowSpreadGainValue;
    uint32_t  highManualGainValue;
    uint32_t  highAbsorbManualGainValue;
    uint32_t  highSpreadGainValue;
    uint8_t   reserveData[36];
    uint32_t  CheckValue;
    uint32_t  dataEndHeader;
}sendCommand;
/*************/
/*接收数据结构体*/
/* 2023.6.27 */
/*************/
typedef struct _recvData
{
    uint32_t  dataBeginHeader;
    uint32_t  dataFrame;
    uint32_t  dataType;
    uint32_t  dataRange;
    uint32_t  sigType;
    uint32_t  lowSampleRate;
    uint32_t  highSampleRate;
    uint32_t  lowemissionvoltage;
    uint32_t  highemissionvoltage;
    uint8_t   reserveData[16];
    uint32_t  acousticdataLength;
    uint16_t  *acousticData;
    uint32_t  sensordataLength;
    uint8_t   *sensorData;
    uint32_t  CheckValue;
    uint32_t  dataEndHeader;
}recvData;
#pragma pack() //结束对齐
























#endif // BASEHEADER_H
