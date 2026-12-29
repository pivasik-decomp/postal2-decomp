/* 3 functions from 0x10915A70 to 0x10916023, found by Ghidra. */
#include "common.h"

extern "C" int func_10915FE5(void) {
    extern int D_10915FF4;
    return (int)&D_10915FF4;
}

extern int D_10953890;
void __stdcall func_10915FEB(int a0, int a1) {
    D_10953890 = 0;
}

