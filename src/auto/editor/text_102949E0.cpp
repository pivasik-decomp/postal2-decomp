/* 1 function from 0x102949E0 to 0x10294A06, found by Ghidra. */
#include "common.h"

#pragma optimize("y", off)
int * __fastcall func_102949E0(int *self, int unused, int a0, int a1, int a2, int a3, int a4) {
    self[0] = a0;
    self[1] = a1;
    self[2] = a2;
    self[3] = a3;
    self[4] = a4;
    return self;
}
#pragma optimize("", on)
