/* 1 function from 0x103724C0 to 0x103724D4, found by Ghidra. */
#include "common.h"

extern "C" int __stdcall func_103724C0(int a0, int a1, int a2) {
    extern int D_10388C70;
    D_10388C70 = a0;
    return 1;
}
