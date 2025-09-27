#ifndef FIR_H
#define FIR_H

#define N 256       // 输入信号长度
#define TAPS 16     // FIR 滤波器系数数量

// 顶层函数声明
void fir_filter(int x[N], int y[N]);

#endif

