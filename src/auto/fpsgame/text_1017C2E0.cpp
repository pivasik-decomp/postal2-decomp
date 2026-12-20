/* 186 functions from 0x1017C2E0 to 0x1017D1D9, found by Ghidra. */
#include "common.h"

extern "C" u8 *func_1017E23C(void);
int __stdcall func_1017E410(int, int, int);
#pragma optimize("s", on)
#pragma optimize("y", off)
int func_1017CD66(int x) {
    int func_1017CC6A(int);
    return (func_1017CC6A(x) != 0) - 1;
}
#pragma optimize("", on)

int func_1017CEBD(int a0, int a1, int a2, int a3, int a4) {
    return func_1017E410(a2, a0, a4);
}

u32 *func_1017D100(u32 *param_1, u32 param_2) {
    param_1[0] = param_2;
    param_1[1] = *(u32 *)(func_1017E23C() + 0x98);
    *(u32 **)(func_1017E23C() + 0x98) = param_1;
    return param_1;
}

#pragma optimize("s", on)
int func_1017D17A(int param_1) {
    int *p = *(int **)(func_1017E23C() + 0x98);
    if (p != 0) {
        do {
            if (*p == param_1) return 0;
            p = (int *)p[1];
        } while (p != 0);
    }
    return 1;
}
