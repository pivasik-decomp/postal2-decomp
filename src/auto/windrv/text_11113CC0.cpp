/* 1 function from 0x11113CC0 to 0x11113CD4, found by Ghidra. */
#include "common.h"

#pragma optimize("y",off)
int __stdcall func_11113CC0(int a0, int a1, int a2) {
    extern int D_1115BAA0;
    D_1115BAA0 = a0;
    return 1;
}
#pragma optimize("",on)
