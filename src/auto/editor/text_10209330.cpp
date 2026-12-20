/* 1 function from 0x10209330 to 0x10209339, found by Ghidra. */
#include "common.h"

struct C_10209330 {
    int unk0;
    C_10209330* func_10209330(void);
};

C_10209330* C_10209330::func_10209330(void) {
    extern int D_102B999C;
    unk0 = (int)&D_102B999C;
    return this;
}
