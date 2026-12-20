/* 1 function from 0x11113D90 to 0x11113DA4, found by Ghidra. */
#include "common.h"

#pragma optimize("y", off)
struct C_11113D90 {
    int unk0;
    int unk4;
    C_11113D90* func_11113D90(int a0, int a1);
};

C_11113D90* C_11113D90::func_11113D90(int a0, int a1) {
    unk0 = a0;
    unk4 = a1;
    return this;
}
