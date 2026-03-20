#ifndef SIGNAL_PROCESSING_H
#define SIGNAL_PROCESSING_H


class signal_processing
{
public:
    signal_processing();

    double time_delay(int* gold_3, int* data, int data_number);
    double FirFilter(double* h, double* px, int m, double x);
    void   *bandpass(unsigned __int16* data,int dataNum ,double* s_arrOutput);
    void* lowpass_IT(double* data, int dataNum, double* s_arrOutput);
    void* match_filter(int* data, int dataNum, int* gold, int* s_arrOutput);
    //double time_delay(int* gold_3, int* data, int data_number);
    void * lowpass_QT(double* data, int dataNum, double* s_arrOutput);
    //void* lowpass_IT(double* data, int dataNum, double* s_arrOutput);
    void* match_filter_IB(double* data, int dataNum, double *gold , double* s_arrOutput);
    void* match_filter_QB(double* data, int dataNum, double* gold, double* s_arrOutput);
    int FirFilterInt(int* h, int* px, int m, int x);

};

#endif // SIGNAL_PROCESSING_H
