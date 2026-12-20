/* 1 function from 0x10275D20 to 0x10275D4A, found by Ghidra. */
#include "common.h"

#pragma optimize("y", off)
int * __fastcall func_10275D20(int *self, int unused, int a0) {
    self[3] = a0;
    self[0] = 1;
    self[1] = 1;
    self[2] = 0;
    self[4] = 0;
    return self;
}
#pragma optimize("", on)
