/* 1 function from 0x110261A0 to 0x110261D8, found by Ghidra. */
#include "common.h"

#pragma optimize("y", off)
int * __fastcall func_110261A0(int *self, int unused, int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7) {
    self[0] = a0;
    self[1] = a1;
    self[2] = a2;
    self[3] = a3;
    self[4] = a4;
    self[5] = a5;
    self[6] = a6;
    self[7] = a7;
    return self;
}
#pragma optimize("", on)
