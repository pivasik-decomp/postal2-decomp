/* 1 function from 0x1070DD80 to 0x1070DD89, found by Ghidra. */
#include "common.h"

struct C_1070DD80 {
    int unk0;
    C_1070DD80* func_1070DD80(void);
};

C_1070DD80* C_1070DD80::func_1070DD80(void) {
    extern int D_107236A8;
    unk0 = (int)&D_107236A8;
    return this;
}
