/* 1 function from 0x11026200 to 0x11026223, found by Ghidra. */
#include "common.h"

#pragma optimize("y", off)
int * __fastcall func_11026200(int *self, int unused, int a0) {
    self[2] = a0;
    self[0] = 0;
    self[1] = 0;
    self[3] = 0;
    return self;
}
#pragma optimize("", on)
