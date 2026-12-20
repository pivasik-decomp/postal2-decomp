/* 1 function from 0x11010A00 to 0x11010A09, found by Ghidra. */
#include "common.h"

struct C_11010A00 {
    int unk0;
    C_11010A00* func_11010A00(void);
};

C_11010A00* C_11010A00::func_11010A00(void) {
    extern int D_1104DB84;
    unk0 = (int)&D_1104DB84;
    return this;
}
