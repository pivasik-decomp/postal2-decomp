/* 1 function from 0x11004600 to 0x1100461B, found by Ghidra. */
#include "common.h"

struct C_11004600 {
    int unk0;
    int unk4;
    int unk8;
    C_11004600* func_11004600(int a0, int a1);
};

C_11004600* C_11004600::func_11004600(int a0, int a1) {
    extern int D_1104B7D8;
    unk4 = a0;
    unk8 = a1;
    unk0 = (int)&D_1104B7D8;
    return this;
}
