
#include <stdio.h>
#include <math.h>
#include <malloc.h>
#include <stdlib.h>
#include "signal_processing.h"
#include <QDebug>
//h 是滤波器的系数数组
//px 是输入信号的历史数据
//m 是滤波器的阶数
//x 是当前的输入信号

signal_processing::signal_processing() {
    // 实现构造函数的逻辑
    // ...
}
double signal_processing:: FirFilter(double* h, double* px, int m, double x)
{
    int i_FirFilter = 0;
    double sum;

    //???��??????????????????
    for (i_FirFilter = m; i_FirFilter >= 1; i_FirFilter--)
    {
        px[i_FirFilter] = px[i_FirFilter - 1];
    }
    px[0] = x;

    //???? FIR ????????????????????????
    sum = 0;
    for (i_FirFilter = 0; i_FirFilter <= m; i_FirFilter++)
    {
        sum = sum + h[i_FirFilter] * px[i_FirFilter];
    }

    //???????????????
    return sum;
}


//带通滤波器通常用于去除特定频率范围内的噪声或信号。
void *signal_processing::bandpass(unsigned __int16* data,int dataNum ,double* s_arrOutput)
{
    static double s_arrFirH[31] = { 0,-3.07603466289746e-19,-0.00341131411043101,-0.00997783016437238,
                                   -0.0120672910231147,8.45909532296801e-18,0.0260962905482127,0.0493877395952877,0.0447364980826504,
                                   -3.04527431626848e-17,-0.0663701006271307,-0.109756131808096,-0.0886941668712060,0,0.109008373588220,
                                   0.166238742739245,0.109008373588220,0,-0.0886941668712060,-0.109756131808096,-0.0663701006271307,
                                   -3.04527431626848e-17,0.0447364980826504,0.0493877395952877,0.0260962905482127,8.45909532296801e-18,
                                   -0.0120672910231147,-0.00997783016437238,-0.00341131411043101,-3.07603466289746e-19,0 };
    static double s_arrPx[sizeof(s_arrFirH) / sizeof(double)] = { 0 };
    int i;
    double data_in;

    //FIR ???
    for (i = 0; i < dataNum; i++)
    {
        data_in = (double)data[i]- 10900;
        s_arrOutput[i] = FirFilter(s_arrFirH, s_arrPx, (sizeof(s_arrFirH) / sizeof(double)) - 1, data_in);
    }

    //????????????????????????��????????????????
    return 0;
}

void *signal_processing:: lowpass_QT(double* data, int dataNum, double* s_arrOutput)
{
    static double s_arrFirH[11] = { 0,1.30002783428477e-18,0.0297640317926905,
                                   0.112944905199161,0.218995051016174,0.276592023983950,
                                   0.218995051016174,0.112944905199161,0.0297640317926905,1.30002783428477e-18,0 };
    static double s_arrPx_lowpass[sizeof(s_arrFirH) / sizeof(double)] = { 0 };
    int i_lowpass;
    double data_in;

    //FIR 滤波
    for (i_lowpass = 0; i_lowpass < dataNum; i_lowpass++)
    {
        data_in = data[i_lowpass];
        s_arrOutput[i_lowpass] = FirFilter(s_arrFirH, s_arrPx_lowpass, (sizeof(s_arrFirH) / sizeof(double)) - 1, data_in);
    }

    //输出波形数据，按照原始信号、参考信号、滤波后信号顺序
    return 0;
}

//低通滤波器通常用于去除高频噪声或高频分量，只保留较低频的信号。
void* signal_processing:: lowpass_IT(double* data, int dataNum, double* s_arrOutput)
{
    static double s_arrFirH[11] = { 0,1.30002783428477e-18,0.0297640317926905,
                                   0.112944905199161,0.218995051016174,0.276592023983950,
                                   0.218995051016174,0.112944905199161,0.0297640317926905,1.30002783428477e-18,0 };
    static double s_arrPx_lowpass[sizeof(s_arrFirH) / sizeof(double)] = { 0 };
    int i_lowpass;
    double data_in;

    //FIR 滤波
    for (i_lowpass = 0; i_lowpass < dataNum; i_lowpass++)
    {
        data_in = data[i_lowpass];
        s_arrOutput[i_lowpass] = FirFilter(s_arrFirH, s_arrPx_lowpass, (sizeof(s_arrFirH) / sizeof(double)) - 1, data_in);
    }

    //输出波形数据，按照原始信号、参考信号、滤波后信号顺序
    return 0;
}

int signal_processing:: FirFilterInt(int* h, int* px, int m, int x)
{
    int i;
    int sum;

    //???��??????????????????
    for (i = m; i >= 1; i--)
    {
        px[i] = px[i - 1];
    }
    px[0] = x;

    //???? FIR ????????????????????????
    sum = 0;
    for (i = 0; i <= m; i++)
    {
        sum = sum + h[i] * px[i];
    }

    //???????????????
    return sum;
}


void* signal_processing::match_filter_IB(double* data, int dataNum, double *gold , double* s_arrOutput)
{
    static double s_arrPx_match_filter[63] = { 0 };
    int i;
    double data_in;

    //FIR 滤波
    for (i = 0; i < dataNum; i++)
    {
        data_in = data[i];
        s_arrOutput[i] = FirFilter(gold, s_arrPx_match_filter, 63, data_in);
    }

    //输出波形数据，按照原始信号、参考信号、滤波后信号顺序
    return 0;
}

void* signal_processing:: match_filter_QB(double* data, int dataNum, double* gold, double* s_arrOutput)
{
    static double s_arrPx_match_filter[63] = { 0 };
    int i;
    double data_in;

    //FIR 滤波
    for (i = 0; i < dataNum; i++)
    {
        data_in = data[i];
        s_arrOutput[i] = FirFilter(gold, s_arrPx_match_filter, 63, data_in);
    }

    //输出波形数据，按照原始信号、参考信号、滤波后信号顺序
    return 0;
}

double signal_processing:: time_delay(int* gold_3, int* data, int data_number)
{
    /*???????*/
    double time_de;
    int time_dsp = 48000;//DSP处理延时
    int max_num = 0;
    int vaild=0;
    double* gold = (double*)malloc(64 * sizeof(double)); // 分配内存空间
    if (gold == NULL) {
        // 处理内存分配失败的情况
        qDebug() << "Failed to allocate memory for gold array";
        // ...
    }
    double gold_a;
    for (int i = 0; i < 64 / 2; i++)
    {
        gold_a = (double)gold_3[i];
        gold[i] = (double)gold_3[64 - 1 - i];
        gold[64 - 1 - i] = gold_a;
    }


    double pi = 3.1415926535;
    double Wc, t, d_t;
    d_t = static_cast<double>(1) / static_cast<double>(160000);

    double* It = (double*)malloc((data_number - time_dsp) * sizeof(double)); // 分配内存空间
    double* Qt = (double*)malloc((data_number - time_dsp) * sizeof(double)); // 分配内存空间
    double* It_low = (double*)malloc((data_number - time_dsp) * sizeof(double)); // 分配内存空间
    double* Qt_low = (double*)malloc((data_number - time_dsp) * sizeof(double)); // 分配内存空间

    int sample_num = 32;
    double* I_data = (double*)malloc(floor((data_number - time_dsp) / sample_num) * sizeof(double)); // 分配内存空间
    double* Q_data = (double*)malloc(floor((data_number - time_dsp) / sample_num) * sizeof(double)); // 分配内存空间
    double* IR_BPSK_t = (double*)malloc(floor((data_number - time_dsp) / sample_num) * sizeof(double)); // 分配内存空间
    double* QR_BPSK_t = (double*)malloc(floor((data_number - time_dsp) / sample_num) * sizeof(double)); // 分配内存空间
    double* R_2_BPSK_t = (double*)malloc(floor((data_number - time_dsp) / sample_num) * sizeof(double)); // 分配内存空间

    /*?????????*/
    for (int i_dop = 0; i_dop < 9; i_dop++)
    {
        Wc = (19960 + i_dop * 10) * 2 * pi;
        t = d_t;

        for (int i_IQ = 0; i_IQ < (data_number - time_dsp); i_IQ++)
        {
            //if (data + time_dsp)
            //{
            if (It)
            {
                It[i_IQ] = ((data + time_dsp)[i_IQ] - 10900) * cos(Wc * t);
            }
            if (Qt)
            {
                Qt[i_IQ] = ((data + time_dsp)[i_IQ] - 10900)* sin(Wc * t);
            }
            //}
            t = t + d_t;
        }
        lowpass_QT(Qt, (data_number - time_dsp), Qt_low);
        lowpass_IT(It, (data_number - time_dsp), It_low);


        /*抽样判决*/

        //double I_data, Q_data;
        int i_sam_num = floor((data_number - time_dsp) / sample_num);
        double max_1 , max_fin = 0;
        for (int i_sam = 0; i_sam < i_sam_num; i_sam++)
        {
            I_data[(i_sam)] = (It_low[sample_num * (i_sam)]);
            Q_data[(i_sam)] = (Qt_low[sample_num * (i_sam)]);
            if(I_data[i_sam] > Q_data[(i_sam)])
            {
                max_1 = I_data[i_sam];
            }
            else
            {
                max_1 = Q_data[i_sam];
            }

            if (max_1 > max_fin)
            {
                max_fin = max_1;
            }
            else
            {
                max_fin = max_fin;
            }


        }

        match_filter_QB(Q_data, i_sam_num, gold, QR_BPSK_t);
        match_filter_IB(I_data, i_sam_num, gold, IR_BPSK_t);


        double R_2_BPSK_t_sum = 0, R_2_BPSK_t_mean = 0;
        double max_fin_r;
        double loop = 0, largest = 0;

        for (int i_R = 0; i_R < i_sam_num; i_R++)
        {
            max_fin_r = ((max_fin * 64) * (max_fin * 64));
            R_2_BPSK_t[i_R] = ((IR_BPSK_t[i_R] * IR_BPSK_t[i_R]) + (QR_BPSK_t[i_R] * QR_BPSK_t[i_R])) / max_fin_r;
            if (largest < R_2_BPSK_t[i_R])
            {
                largest = R_2_BPSK_t[i_R];
                max_num = i_R;
            }
            if (largest > 0.07)
            {
                time_de = (((double)max_num - 63) * 32 + 48000) / 160000;
                vaild = 1;
                break;
            }
        }
        if (vaild == 1)
        {
            break;
        }
    }

    free(I_data);
    free(Q_data);
    free(QR_BPSK_t);
    free(IR_BPSK_t);
    free(It);
    free(Qt);
    free(It_low);
    free(Qt_low);
    free(gold);
    if (vaild != 1)
    {
        time_de = 0;
    }

    return time_de;
}
