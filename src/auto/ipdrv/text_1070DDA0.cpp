/* 1 function from 0x1070DDA0 to 0x1070DDA9, found by Ghidra. */
#include "common.h"

struct C_1070DDA0 {
    int unk0;
    C_1070DDA0* func_1070DDA0(void);
};

C_1070DDA0* C_1070DDA0::func_1070DDA0(void) {
    extern int D_10723604;
    unk0 = (int)&D_10723604;
    return this;
}
