/* 1 function from 0x10275C00 to 0x10275C09, found by Ghidra. */
#include "common.h"

struct C_10275C00 {
    int unk0;
    C_10275C00* func_10275C00(void);
};

C_10275C00* C_10275C00::func_10275C00(void) {
    extern int D_102D14EC;
    unk0 = (int)&D_102D14EC;
    return this;
}
