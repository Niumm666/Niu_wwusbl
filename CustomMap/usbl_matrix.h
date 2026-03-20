#ifndef USBL_MATRIX_H
#define USBL_MATRIX_H
#include <tuple>
#include <vector>
#include "public.h"
class usbl_matrix
{
public:
    usbl_matrix();

    Matrix MakeMatrix(int row, int line);     //创建矩阵
    void free_Matrix(Matrix src);        //释放
    void ValueMatrix(Matrix matrix, double* matrixay, int ValueNum);		  //给矩阵赋值
    //int SizeMatrix(Matrix* matrix);						  //计算矩阵大小
    void print_Matrix(Matrix matrix);						  //打印矩阵
    double* Out_Matrix(Matrix matrix);
    void CopyMatrix(Matrix matrix_A, Matrix matrix_B);	  //复制矩阵
    Matrix AddMatrix(Matrix matrix_A, Matrix matrix_B);    //矩阵相加
    Matrix TransMatrix(Matrix matrix);                      //矩阵转置
    Matrix Matrix_LU_Inv(Matrix src);         //LU分解
    Matrix Matrix_Mul(const Matrix left, const Matrix right); //矩阵相乘
    //void Matrix_Dimension_Scaling(const Matrix left, const Matrix right);//矩阵缩放
    double Norm(const Matrix v);     //计算向量的二范数
    void Normalize(Matrix* v);       //归一化向量
    Matrix Submatrix(const Matrix matrix, int startRow, int endRow, int startCol, int endCol);     //用于提取子矩阵的函数
    Matrix meanMatrix(const Matrix matrix);// 计算矩阵每列的均值
    Matrix meanMatrixRows(const Matrix matrix);//行
    void YDzuobiao(Matrix* Xcn, Matrix* ydg, Matrix* Rjz, Matrix* ztn, Matrix* jlpzo, Matrix* m, Matrix* Xhd);
    void calculatePreciseCoordinatesLoop(Matrix* Xcn, Matrix* ztn, Matrix* Rjz, Matrix* jlpzo, Matrix* XydR, Matrix ydg);
    std::tuple<double, double, double> Sound_Ray_Tracing(double field_angle, double Echo_time, double z_s, const std::vector<std::vector<double>>& Sound_velocity_profile);
    std::tuple<double, double, double, double> Sound_Ray_Tracing_core(double cos_alfa0, double c0, double c1, double z, double t, int over_flag);
};


#endif // USBL_MATRIX_H
