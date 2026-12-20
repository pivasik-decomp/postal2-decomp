/* 33 functions from 0x10376FE3 to 0x10377EDF, found by Ghidra. */
#include "common.h"

u32 *func_10376FE3(void);
u32 func_1037702A(u32);
u32 *func_10377017(void);
void func_10376FF6(u32 param_1) {
    *func_10376FE3() = param_1;
    u32 v = func_1037702A(param_1);
    *func_10377017() = v;
}

void func_10377091(int a0) {
    extern int D_1038A390;
    D_1038A390 = a0;
}

void func_1037709E(int a0) {
    extern int D_1038A394;
    D_1038A394 = a0;
}

void func_103770B8(int a0) {
    extern int D_1038A398;
    extern int D_1038A39C;
    extern int D_1038A3A0;
    extern int D_1038A3A4;
    D_1038A398 = a0;
    D_1038A39C = a0;
    D_1038A3A0 = a0;
    D_1038A3A4 = a0;
}

void func_103772C9(int a0) {
    extern int D_1038A3AC;
    D_1038A3AC = a0;
}

int func_10377633(int);
int func_103772D6(void) {
    extern int D_1038B514;
    if (D_1038B514 == 0) {
        func_10377633(-3);
        D_1038B514 = 1;
    }
    return 0;
}

void func_1037762A(void) {
    int func_10376DB4(...);
    func_10376DB4(13);
}

void func_103777A5(void) {
    int func_10376DB4(...);
    func_10376DB4(13);
}

void func_10377B7D(void) {
    extern u32 D_1038B468;
    D_1038B468 = 0;
}

void func_10377E8B(void) {
    int func_10376DB4(...);
    func_10376DB4(12);
}

