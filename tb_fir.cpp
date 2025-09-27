
#include <iostream>
#include "fir.h"

int main() {
    int x[N];
    int y[N];

    // 初始化输入信号：随便填一些测试值
    for (int i = 0; i < N; i++) {
        x[i] = i % 10;  // 输入 [0,1,2,...,9,0,1,...]
    }

    // 调用 FIR 滤波器
    fir_filter(x, y);

    // 打印前 16 个输出，验证正确性
    std::cout << "FIR output:" << std::endl;
    for (int i = 0; i < 16; i++) {
        std::cout << "y[" << i << "] = " << y[i] << std::endl;
    }

    return 0;
}
