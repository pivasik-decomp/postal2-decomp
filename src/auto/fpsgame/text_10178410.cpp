/* 1 function from 0x10178410 to 0x10178424, found by Ghidra. */
#include "common.h"

extern "C" int __stdcall func_10178410(int a0, int a1, int a2) {
    extern int D_1019BEB8;
    D_1019BEB8 = a0;
    return 1;
}
