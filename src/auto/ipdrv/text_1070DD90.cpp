/* 1 function from 0x1070DD90 to 0x1070DD99, found by Ghidra. */
#include "common.h"

struct C_1070DD90 {
    int unk0;
    C_1070DD90* func_1070DD90(void);
};

C_1070DD90* C_1070DD90::func_1070DD90(void) {
    extern int D_10723774;
    unk0 = (int)&D_10723774;
    return this;
}
