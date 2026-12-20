/* 1 function from 0x10275CE0 to 0x10275D09, found by Ghidra. */
#include "common.h"

#pragma optimize("y", off)
int * __fastcall func_10275CE0(int *self, int unused, int a0, int a1) {
    self[3] = a0;
    self[4] = a1;
    self[0] = 5;
    self[1] = 1;
    self[2] = 0;
    return self;
}
#pragma optimize("", on)
