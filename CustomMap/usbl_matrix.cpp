#include "usbl_matrix.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>
#include <time.h>
#include <math.h>

#include <cmath>
#include <tuple>
#include <vector>
#include "public.h"
#define pi 3.1415926
//创建矩阵
usbl_matrix::usbl_matrix()
{
    // 实现构造函数的逻辑
    // ...
}

Matrix usbl_matrix::MakeMatrix(int row, int line)
{
    int i = 0;
    Matrix matrix = { 0 };
    matrix.row = row;
    matrix.line = line;
    matrix.data = (double**)malloc(sizeof(double*) * matrix.row);
    if (matrix.data == NULL)
        exit(-1);
    for (i = 0; i < matrix.row; i++)
    {
        matrix.data[i] = (double*)malloc(sizeof(double) * matrix.line);
        memset(matrix.data[i], 0, sizeof(double) * matrix.line);
    }
    return matrix;
}
/// <summary
/// 释放矩阵内存
/// </summary>
/// <param name="src"></param>
void usbl_matrix::usbl_matrix::free_Matrix(Matrix src)
{
    int i;
    for (i = 0; i < src.row; i++)
    {
        free(src.data[i]);
    }
    free(src.data);
}
/// <summary>
/// 给矩阵赋值
/// </summary>
/// <param name="matrix"></param>
/// <param name="matrixay"></param>
/// <param name="ValueNum"></param>

void usbl_matrix::ValueMatrix(Matrix matrix, double* matrixay, int ValueNum)
{
    int i = 0;
    int j = 0;
    int m = 0;
    if (matrix.data != NULL)
    {
        for (i = 0; i < matrix.row; i++)
        {
            for (j = 0; j < matrix.line; j++)
            {
                matrix.data[i][j] = matrixay[m];
                m++;
            }
        }
    }
    //if (ValueNum != (matrix.line * matrix.row))
    //{
    //	printf("维度不统一");
    //}
}
// 打印矩阵
void usbl_matrix::print_Matrix(Matrix matrix)
{
    int i, j;
    putchar('\n');
    for (i = 0; i < matrix.row; i++)
    {
        for (j = 0; j < matrix.line; j++)
        {
            printf("%lf ", matrix.data[i][j]);

        }
        putchar('\n');
    }
}
double* usbl_matrix::Out_Matrix(Matrix matrix)
{

    int i, j;
    // 为 value 分配内存空间
    double* value = (double*)malloc(matrix.row * matrix.line * sizeof(double));

    if (value == NULL) {
        // 处理内存分配失败的情况
        printf("Memory allocation failed.\n");
        return NULL;
    }

    for (i = 0; i < matrix.row; i++) {
        for (j = 0; j < matrix.line; j++) {
            // 将数据复制到分配的内存中
            value[i * matrix.line + j] = matrix.data[i][j];
        }
    }

    return value;
}

/// <summary>
/// 矩阵转置
/// </summary>
/// <param name="matrix"></param>
/// <returns></returns>
Matrix usbl_matrix::TransMatrix(Matrix matrix)
{
    //Matrix* matrixTemp = InitMatrix(matrix->row, matrix->line);
    Matrix matrixTemp = MakeMatrix(matrix.line, matrix.row);
    for (int i = 0; i < matrix.line; i++)
    {
        for (int j = 0; j < matrix.row; j++)
        {
            matrixTemp.data[i][j] = matrix.data[j][i];
        }
    }
    return matrixTemp;
}
/// <summary>
/// 矩阵相加
/// </summary>
/// <param name="left"></param>
/// <param name="right"></param>
/// <returns></returns>
Matrix usbl_matrix::AddMatrix(Matrix matrix_A, Matrix matrix_B)
{
    if (matrix_A.row == matrix_B.row && matrix_A.line == matrix_B.line)
    {
        Matrix matrix_C = MakeMatrix(matrix_A.row, matrix_A.line);
        for (int i = 0; i < matrix_A.row; i++)
        {
            for (int j = 0; j < matrix_A.line; j++)
            {
                matrix_C.data[i][j] = \
                                      matrix_A.data[i][j] + matrix_B.data[i][j];
            }
        }
        return matrix_C;
    }
    else
    {
        printf("不可相加\n");
        /*return 0;*/
    }
}


//矩阵相乘
Matrix usbl_matrix::Matrix_Mul(const Matrix left, const Matrix right)
{
    if (left.line != right.row)
        exit(-1); // 判断左列是否等于右行
    int i, j, k;
    Matrix res = MakeMatrix(left.row, right.line);
    for (i = 0; i < left.row; i++)
    {
        for (j = 0; j < right.line; j++)
        {
            for (k = 0; k < left.line; k++)
            {
                res.data[i][j] += left.data[i][k] * right.data[k][j];
            }
        }
    }
    return res;
}

/// <summary>
/// LU分解法求逆（精度相较于GUSS法略有下降，解算效率不如GUSS，但可以解决病态方程组解的问题）
/// </summary>
/// <param name="src"></param>
/// <returns></returns>

// 计算矩阵的逆矩阵
Matrix usbl_matrix::Matrix_LU_Inv(Matrix src)
{
    assert(src.row == src.line);
    int i, j, k;
    Matrix L, U, tmp, res;
    double Lsum, Usum, p;

    L = MakeMatrix(src.row, src.line);
    U = MakeMatrix(src.row, src.line);
    tmp = MakeMatrix(src.row, src.line);

    for (i = 0; i < src.row; i++)
    {
        memcpy(tmp.data[i], src.data[i], sizeof(src.data[0][0]) * src.line);
    }

    // 初始化 L 和 U
    for (i = 0; i < src.row; i++)
    {
        for (j = 0; j < src.line; j++)
        {
            if (i == j)
                L.data[i][j] = 1.0; // L 主对角线为 1
            else
                L.data[i][j] = 0.0;

            U.data[i][j] = 0.0;
        }
    }

    // LU 分解
    for (j = 0; j < tmp.line; j++)
    {
        for (i = 0; i < tmp.row; i++)
        {
            if (i <= j)
            {
                Usum = 0;
                for (k = 0; k < i; k++)
                {
                    Usum += L.data[i][k] * U.data[k][j];
                }
                U.data[i][j] = tmp.data[i][j] - Usum;
            }
            else
            {
                Lsum = 0;
                for (k = 0; k < j; k++)
                {
                    Lsum += L.data[i][k] * U.data[k][j];
                }
                L.data[i][j] = (tmp.data[i][j] - Lsum) / U.data[j][j];
            }
        }
    }

    // L 求逆
    for (i = 0; i < L.row; i++)
    {
        for (j = 0; j <= i; j++)
        {
            if (i == j)
            {
                L.data[i][j] = 1.0 / L.data[i][j];
            }
            else
            {
                Lsum = 0;
                for (k = j; k < i; k++)
                {
                    Lsum += L.data[i][k] * L.data[k][j];
                }
                L.data[i][j] = -Lsum / L.data[i][i];
            }
        }
    }

    // U 求逆
    for (j = U.line - 1; j >= 0; j--)
    {
        for (i = j; i >= 0; i--)
        {
            if (i == j)
            {
                U.data[i][j] = 1.0 / U.data[i][j];
            }
            else
            {
                Usum = 0;
                for (k = j; k >= i + 1; k--)
                {
                    Usum += U.data[i][k] * U.data[k][j];
                }
                U.data[i][j] = -Usum / U.data[i][i];
            }
        }
    }

    // 计算逆矩阵 res = U^-1 * L^-1
    res = Matrix_Mul(U, L);

    // 释放临时矩阵内存
    //free_Matrix(L);
    //free_Matrix(U);
    //free_Matrix(tmp);

    return res;
}

/// <summary>
/// 将B赋值给A
/// </summary>
/// <param name="matrix_A"></param>
/// <param name="matrix_B"></param>
void usbl_matrix::CopyMatrix(Matrix matrix_A, Matrix matrix_B)
{
    memcpy(matrix_A.data, matrix_B.data, matrix_A.line * matrix_A.row * sizeof(double));
}

/// <summary>
/// 矩阵缩放
/// </summary>
/// <param name="left"></param>
/// <param name="right"></param>
void Matrix_Dimension_Scaling(const Matrix left, const Matrix right)
{
    int i, j;
    if (left.line != right.row)
    {
        for (i = 0; i < left.line; i++)
        {
            for (j = 0; j < left.row; j++)
            {

                left.data[i][j] = right.data[i][j];

            }
        }
    }
}


// 计算向量的二范数
double usbl_matrix::Norm(const Matrix v) {
    double result = 0.0;
    for (int i = 0; i < v.row; i++) {
        result += v.data[i][0] * v.data[i][0];
    }
    return sqrt(result);
}

// 归一化向量
void usbl_matrix::Normalize(Matrix* v) {
    double norm = Norm(*v);
    for (int i = 0; i < v->row; i++) {
        v->data[i][0] /= norm;
    }
}

// 用于提取子矩阵的函数
Matrix usbl_matrix::Submatrix(const Matrix matrix, int startRow, int endRow, int startCol, int endCol) {
    Matrix result = MakeMatrix(endRow - startRow + 1, endCol - startCol + 1);
    int resultRow = 0;
    int resultCol = 0;
    for (int i = startRow; i <= endRow; i++) {
        for (int j = startCol; j <= endCol; j++) {
            result.data[resultRow][resultCol] = matrix.data[i][j];
            resultCol++;
        }
        resultCol = 0;
        resultRow++;
    }
    return result;
}

// 计算矩阵每列的均值
Matrix usbl_matrix::meanMatrix(const Matrix matrix) {
    Matrix result = MakeMatrix(1, matrix.line);

    for (int col = 0; col < matrix.line; col++) {
        for (int row = 0; row < matrix.row; row++) {
            result.data[0][col] += matrix.data[row][col];
        }
        result.data[0][col] /= matrix.row;
    }

    return result;
}


Matrix usbl_matrix::meanMatrixRows(const Matrix matrix) {
    Matrix result = MakeMatrix(1, matrix.row);

    for (int row = 0; row < matrix.row; row++) {
        double sum = 0.0;
        for (int col = 0; col < matrix.line; col++) {
            sum += matrix.data[row][col];
        }
        result.data[0][row] = sum / matrix.line;
    }

    return result;
}

void usbl_matrix::YDzuobiao(Matrix* Xcn, Matrix* ydg, Matrix* Rjz, Matrix* ztn, Matrix* jlpzo, Matrix* m, Matrix* Xhd)
{

    //print_Matrix(*XydR);
    //Matrix ydg = meanMatrix(*XydR);
    print_Matrix(*ydg);
    double Rotational_Pameter[9];
    Matrix RC = MakeMatrix(3, 3);
    //Matrix Xhd = MakeMatrix(3, Xcn->row);
    Matrix Rszg = MakeMatrix(Xcn->row, 1);
    Matrix B = MakeMatrix(Xcn->row, 3);
    Matrix I = MakeMatrix(Xcn->row, 1);
    //Matrix m = MakeMatrix(3, 1);
    for (int i = 0; i < Xcn->row; i++)   //欧拉角旋转矩阵
    {
        memset(Rotational_Pameter, 0, 9 * sizeof(double));
        Rotational_Pameter[0] = cos(*(*(ztn->data + i) + 0)) * cos(*(*(ztn->data + i) + 1));
        Rotational_Pameter[1] = -sin(*(*(ztn->data + i) + 0)) * cos(*(*(ztn->data + i) + 2)) + sin(*(*(ztn->data + i) + 1)) * cos(*(*(ztn->data + i) + 0)) * sin(*(*(ztn->data + i) + 2));
        Rotational_Pameter[2] = -sin(*(*(ztn->data + i) + 2)) * sin(*(*(ztn->data + i) + 0)) - sin(*(*(ztn->data + i) + 1)) * cos(*(*(ztn->data + i) + 2)) * cos(*(*(ztn->data + i) + 0));
        Rotational_Pameter[3] = sin(*(*(ztn->data + i) + 0)) * cos(*(*(ztn->data + i) + 1));
        Rotational_Pameter[4] = cos(*(*(ztn->data + i) + 2)) * cos(*(*(ztn->data + i) + 0)) + sin(*(*(ztn->data + i) + 2)) * sin(*(*(ztn->data + i) + 1)) * sin(*(*(ztn->data + i) + 0));
        Rotational_Pameter[5] = cos(*(*(ztn->data + i) + 0)) * sin(*(*(ztn->data + i) + 2)) - sin(*(*(ztn->data + i) + 1)) * sin(*(*(ztn->data + i) + 0)) * cos(*(*(ztn->data + i) + 2));
        Rotational_Pameter[6] = sin(*(*(ztn->data + i) + 1));
        Rotational_Pameter[7] = -cos(*(*(ztn->data + i) + 1)) * sin(*(*(ztn->data + i) + 2));
        Rotational_Pameter[8] = cos(*(*(ztn->data + i) + 1)) * cos(*(*(ztn->data + i) + 2));
        ValueMatrix(RC, Rotational_Pameter, 9);//旋转矩阵

        Matrix RC_jlpzo = Matrix_Mul(RC, *jlpzo);//矩阵相乘

        // 逐列更新 Xhd
        Xhd->data[0][i] = Xcn->data[i][0] + RC_jlpzo.data[0][0];
        Xhd->data[1][i] = Xcn->data[i][1] + RC_jlpzo.data[1][0];
        Xhd->data[2][i] = Xcn->data[i][2] + RC_jlpzo.data[2][0];

        Rszg.data[i][0] = sqrt(pow(ydg->data[0][0] - Xhd->data[0][i], 2) + pow(ydg->data[0][1] - Xhd->data[1][i], 2) + pow(ydg->data[0][2] - Xhd->data[2][i], 2));

        // 计算 B 矩阵
        B.data[i][0] = (ydg->data[0][0] - Xhd->data[0][i]) / Rjz->data[i][0];
        B.data[i][1] = (ydg->data[0][1] - Xhd->data[1][i]) / Rjz->data[i][0];
        B.data[i][2] = (ydg->data[0][2] - Xhd->data[2][i]) / Rjz->data[i][0];

        // 计算 I 矩阵
        I.data[i][0] = Rjz->data[i][0] - Rszg.data[i][0];

    }
    Matrix B_transposed = TransMatrix(B);
    Matrix BtB = Matrix_Mul(B_transposed, B);
    Matrix BtI = Matrix_Mul(B_transposed, I);
    Matrix BtB_inv = Matrix_LU_Inv(BtB);
    Matrix result = Matrix_Mul(BtB_inv, BtI);
    m->data[0][0] = result.data[0][0];
    m->data[1][0] = result.data[1][0];
    m->data[2][0] = result.data[2][0];//m 最小二乘法拟合的修正值

}
void usbl_matrix::calculatePreciseCoordinatesLoop(Matrix* Xcn, Matrix* ztn, Matrix* Rjz, Matrix* jlpzo, Matrix* XydR, Matrix ydg)
{
    int tp = 0;
    double yzp = 0.001;
    Matrix ydc = MakeMatrix(3, Xcn->row);
    // 初始化 m 和 Xhd
    Matrix m = MakeMatrix(3, 1);
    Matrix Xhd = MakeMatrix(3, Xcn->row);
    double Rotational_Pameter[9];
    Matrix RC = MakeMatrix(3, 3);
    ydg = meanMatrix(*XydR);//应答器坐标的平均值，此处设为0
    // 创建临时矩阵用于保存计算结果
    Matrix tempYdc = MakeMatrix(3, Xcn->row);
    while (1)
    {
        // 调用 YDzuobiao 函数
        YDzuobiao(Xcn, &ydg, Rjz, ztn, jlpzo, &m, &Xhd);
        for (int j = 0; j < 3; j++)
        {
            ydg.data[0][j] += m.data[j][0];
        }

        // 判断是否满足条件
        if (fabs(m.data[0][0]) <= yzp && fabs(m.data[1][0]) <= yzp && fabs(m.data[2][0]) <= yzp)
        {
            print_Matrix(ydg);
            free_Matrix(ydc);
            free_Matrix(m);
            free_Matrix(Xhd);
            free_Matrix(RC);
            break;
        }
        tp++;
        if (tp > 200)
        {
            //writeLog("方程组病态解！！！！！！！");
            free_Matrix(ydc);
            free_Matrix(m);
            free_Matrix(Xhd);
            free_Matrix(RC);
            break;
        }
    }
}
//长基线坐标转换
//void usbl_matrix::STCzuobiao(Matrix* Xcn,Matrix* ztn, Matrix* gps_vfs,Matrix* vfs,Matrix* Xhd,Matrix* GRF){
//gps_vfs 手动测量gps位置，vfs手动测量声头位置
//    double Rotational_Pameter[9];
//    Matrix RC = MakeMatrix(3, 3);
//    for (int i = 0; i < Xcn->row; i++)
//    {
//        memset(Rotational_Pameter, 0, 9 * sizeof(double));
//        Rotational_Pameter[0] = cos(*(*(ztn->data + i) + 0)) * cos(*(*(ztn->data + i) + 1));
//        Rotational_Pameter[1] = -sin(*(*(ztn->data + i) + 0)) * cos(*(*(ztn->data + i) + 2)) + sin(*(*(ztn->data + i) + 1)) * cos(*(*(ztn->data + i) + 0)) * sin(*(*(ztn->data + i) + 2));
//        Rotational_Pameter[2] = -sin(*(*(ztn->data + i) + 2)) * sin(*(*(ztn->data + i) + 0)) - sin(*(*(ztn->data + i) + 1)) * cos(*(*(ztn->data + i) + 2)) * cos(*(*(ztn->data + i) + 0));
//        Rotational_Pameter[3] = sin(*(*(ztn->data + i) + 0)) * cos(*(*(ztn->data + i) + 1));
//        Rotational_Pameter[4] = cos(*(*(ztn->data + i) + 2)) * cos(*(*(ztn->data + i) + 0)) + sin(*(*(ztn->data + i) + 2)) * sin(*(*(ztn->data + i) + 1)) * sin(*(*(ztn->data + i) + 0));
//        Rotational_Pameter[5] = cos(*(*(ztn->data + i) + 0)) * sin(*(*(ztn->data + i) + 2)) - sin(*(*(ztn->data + i) + 1)) * sin(*(*(ztn->data + i) + 0)) * cos(*(*(ztn->data + i) + 2));
//        Rotational_Pameter[6] = sin(*(*(ztn->data + i) + 1));
//        Rotational_Pameter[7] = -cos(*(*(ztn->data + i) + 1)) * sin(*(*(ztn->data + i) + 2));
//        Rotational_Pameter[8] = cos(*(*(ztn->data + i) + 1)) * cos(*(*(ztn->data + i) + 2));
//        ValueMatrix(RC, Rotational_Pameter, 9);
//        print_Matrix(RC);
//        Matrix RC_vfs = Matrix_Mul(RC, *gps_vfs);

//        // 逐列更新 Xhd
//        Xhd->data[0][i] = Xcn->data[i][0] + RC_vfs.data[0][0];
//        Xhd->data[1][i] = Xcn->data[i][1] + RC_vfs.data[1][0];
//        Xhd->data[2][i] = Xcn->data[i][2] + RC_vfs.data[2][0];
//    }


//    for (int i = 0; i < Xhd->row; i++)
//    {
//        memset(Rotational_Pameter, 0, 9 * sizeof(double));
//        Rotational_Pameter[0] = cos(*(*(ztn->data + i) + 0)) * cos(*(*(ztn->data + i) + 1));
//        Rotational_Pameter[1] = -sin(*(*(ztn->data + i) + 0)) * cos(*(*(ztn->data + i) + 2)) + sin(*(*(ztn->data + i) + 1)) * cos(*(*(ztn->data + i) + 0)) * sin(*(*(ztn->data + i) + 2));
//        Rotational_Pameter[2] = -sin(*(*(ztn->data + i) + 2)) * sin(*(*(ztn->data + i) + 0)) - sin(*(*(ztn->data + i) + 1)) * cos(*(*(ztn->data + i) + 2)) * cos(*(*(ztn->data + i) + 0));
//        Rotational_Pameter[3] = sin(*(*(ztn->data + i) + 0)) * cos(*(*(ztn->data + i) + 1));
//        Rotational_Pameter[4] = cos(*(*(ztn->data + i) + 2)) * cos(*(*(ztn->data + i) + 0)) + sin(*(*(ztn->data + i) + 2)) * sin(*(*(ztn->data + i) + 1)) * sin(*(*(ztn->data + i) + 0));
//        Rotational_Pameter[5] = cos(*(*(ztn->data + i) + 0)) * sin(*(*(ztn->data + i) + 2)) - sin(*(*(ztn->data + i) + 1)) * sin(*(*(ztn->data + i) + 0)) * cos(*(*(ztn->data + i) + 2));
//        Rotational_Pameter[6] = sin(*(*(ztn->data + i) + 1));
//        Rotational_Pameter[7] = -cos(*(*(ztn->data + i) + 1)) * sin(*(*(ztn->data + i) + 2));
//        Rotational_Pameter[8] = cos(*(*(ztn->data + i) + 1)) * cos(*(*(ztn->data + i) + 2));
//        ValueMatrix(RC, Rotational_Pameter, 9);
//        print_Matrix(RC);
//        Matrix RC_GRF = Matrix_Mul(RC, *vfs);

//        // 逐列更新 Xhd
//        GRF->data[0][i] = Xhd->data[i][0] + RC_GRF.data[0][0];
//        GRF->data[1][i] = Xhd->data[i][1] + RC_GRF.data[1][0];
//        GRF->data[2][i] = Xhd->data[i][2] + RC_GRF.data[2][0];
//    }
//}
std::tuple<double, double, double, double> Sound_Ray_Tracing_core(double cos_alfa0, double c0, double c1, double z, double t, int over_flag) {
    double cos_alfa1, t1, x1, z1;
    double alfa0, alfa1, sin_alfa0, sin_alfa1, x_max, t_max, A, sin_alfa2, alfa2, cos_alfa2, c2;

    if (over_flag == 0) {
        double a = (c1 - c0) / z / c0;

        if (a != 0) {
            alfa0 = acos(cos_alfa0);
            cos_alfa1 = cos_alfa0 / c0 * c1;
            alfa1 = acos(cos_alfa1);
            sin_alfa0 = sin(alfa0);
            sin_alfa1 = sin(alfa1);
            x_max = z / tan((alfa0 + alfa1) / 2);
            t_max = (log((1 + sin_alfa0) / (1 - sin_alfa0)) - log((1 + sin_alfa1) / (1 - sin_alfa1))) / (2 * a * c0);
            t_max = std::abs(t_max);
            if (t_max > t) {
                t1 = t;
                A = log((1 + sin_alfa0) / (1 - sin_alfa0)) - 2 * a * c0 * t;
                sin_alfa2 = (exp(A) - 1) / (exp(A) + 1);
                alfa2 = asin(sin_alfa2);
                cos_alfa2 = cos(alfa2);
                cos_alfa1 = cos_alfa2;
                c2 = cos_alfa2 / cos_alfa0 * c0;
                z1 = (c2 / c0 - 1) / a;
                x1 = z1 / tan((alfa0 + alfa2) / 2);
            }
            else {
                t1 = t_max;
                x1 = x_max;
                z1 = z;
            }
        }
        else {
            cos_alfa1 = cos_alfa0;
            alfa0 = acos(cos_alfa0);
            sin_alfa0 = sin(alfa0);
            t1 = z / sin_alfa0 / c0;
            x1 = z / sin_alfa0 * cos_alfa0;
            z1 = z;
        }
    }
    else {
        double a = (c1 - c0) / z / c0;
        alfa0 = acos(cos_alfa0);
        sin_alfa0 = sin(alfa0);

        t1 = t;
        A = log((1 + sin_alfa0) / (1 - sin_alfa0)) - 2 * a * c0 * t;
        sin_alfa2 = (exp(A) - 1) / (exp(A) + 1);
        alfa2 = asin(sin_alfa2);
        cos_alfa2 = cos(alfa2);
        cos_alfa1 = cos_alfa2;
        c2 = cos_alfa2 / cos_alfa0 * c0;
        z1 = (c2 / c0 - 1) / a;
        x1 = z1 / tan((alfa0 + alfa2) / 2);
    }

    return std::make_tuple(cos_alfa1, t1, x1, z1);
}
// **************** 基于射线声学的恒定声速梯度的声线追踪计算核心 *********************
//    % **************** 输入参数
//    % ***  cos_alfa0  入射掠射角余弦
//    % ***  c0         入射声速（超出时为上一层的入射声速）
//    % ***  c1         射出声速（超出时为上一层的射出声速）
//    % ***  z          层厚（超出时为上一层的厚度）
//    % ***  t          总传播时间
//    % ***  over_flag  表示数据超出声速剖面给出的范围
//    % **************** 输出参数
//    % ***  cos_alfa1  射出掠射角余弦
//    % ***  t1         实际的传播时间增量
//   % ***  x1         实际的水平传播距离增量
//   % ***  z1         实际的垂直传播距离增量
std::tuple<double, double, double> Sound_Ray_Tracing(double field_angle, double Echo_time, double z_s, const std::vector<std::vector<double>>& Sound_velocity_profile) {
    double cos_alfa1;
    std::vector<double> xx, zz, tracing_time;
    double Grazing_angle0 = pi/ 2 - std::abs(field_angle);
    int data_points = static_cast<int>(Sound_velocity_profile.size());

    int k;
    for (k = 0; k < data_points; ++k) {
        if (Sound_velocity_profile[k][0] > z_s) {
            break;
        }
    }

    std::vector<double> depth, Sound_velocity;

    if (k == 0) {
        double x0 = Sound_velocity_profile[0][0];
        double x1 = Sound_velocity_profile[1][0];
        double y0 = Sound_velocity_profile[0][1];
        double y1 = Sound_velocity_profile[1][1];
        double c_temp = y0 - (y1 - y0) / (x1 - x0) * (x0 - z_s);
        depth = { z_s };
        Sound_velocity = { c_temp };
    }
    else {
        depth = { z_s };
        Sound_velocity = {};
    }

    for (int i = k; i < data_points; ++i) {
        depth.push_back(Sound_velocity_profile[i][0]);
        Sound_velocity.push_back(Sound_velocity_profile[i][1]);
    }

    int data_points1 = static_cast<int>(depth.size());

    for (int i = 0; i < data_points1 - 1; ++i) {
        double cos_alfa0, c0, c1, z, t, t1, x1, z1;

        if (i == 0) {
            cos_alfa0 = cos(Grazing_angle0);
            c0 = Sound_velocity[i];
            c1 = Sound_velocity[i + 1];
            z = depth[i + 1] - depth[i];
            t = Echo_time / 2;
            std::tie(cos_alfa1, t1, x1, z1) = Sound_Ray_Tracing_core(cos_alfa0, c0, c1, z, t, 0);
            tracing_time.push_back(t1 * 2);
            xx.push_back(x1);
            zz.push_back(z_s + z1);
        }
        else {
            cos_alfa0 = cos_alfa1;
            c0 = Sound_velocity[i];
            c1 = Sound_velocity[i + 1];
            z = depth[i + 1] - depth[i];
            t = Echo_time / 2 - tracing_time[i - 1] / 2;
            std::tie(cos_alfa1, t1, x1, z1) = Sound_Ray_Tracing_core(cos_alfa0, c0, c1, z, t, 0);
            tracing_time.push_back(tracing_time[i - 1] + t1 * 2);
            xx.push_back(xx[i - 1] + x1);
            zz.push_back(zz[i - 1] + z1);
        }

        if (tracing_time[i] >= Echo_time) {
            break;
        }
    }

    if (tracing_time.back() < Echo_time) //back指的是容器的最后一个元素
    {
        int i = data_points - 1;
        double cos_alfa0 = cos_alfa1;
        double c0 = Sound_velocity[i - 1];
        double c1 = Sound_velocity[i];
        double z = depth[i] - depth[i - 1];
        double t = Echo_time / 2 - tracing_time.back() / 2;
        double t1, x1, z1;
        std::tie(cos_alfa1, t1, x1, z1) = Sound_Ray_Tracing_core(cos_alfa0, c0, c1, z, t, 1);
        tracing_time.push_back(tracing_time.back() + t1 * 2);
        xx.back() += x1;
        zz.back() += z1;
    }
    tracing_time.insert(tracing_time.begin(), 0.0);//指向元素的第一个值
    xx.insert(xx.begin(), 0.0);//
    zz.insert(zz.begin(), z_s);

    if (field_angle < 0) {
        for (double& x : xx) {
            x = -x;
        }
    }
    return std::make_tuple(xx.back(), zz.back(), tracing_time.back());
}


