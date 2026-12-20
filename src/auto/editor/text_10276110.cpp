/* 1 function from 0x10276110 to 0x1027613A, found by Ghidra. */
#include "common.h"

#pragma optimize("y", off)
int * __fastcall func_10276110(int *self, int unused, int a0) {
    self[3] = a0;
    self[0] = 10;
    self[1] = 1;
    self[2] = 0;
    self[4] = 0;
    return self;
}
#pragma optimize("", on)
