/* 1 function from 0x1070DD50 to 0x1070DD6E, found by Ghidra. */
#include "common.h"

int * __fastcall func_1070DD50(int *self) {
    extern int D_107237E8;
    self[0] = (int)&D_107237E8;
    self[1] = 0;
    self[2] = 0;
    self[3] = 0;
    return self;
}
