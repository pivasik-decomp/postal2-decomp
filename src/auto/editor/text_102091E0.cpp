/* 1 function from 0x102091E0 to 0x102091E9, found by Ghidra. */
#include "common.h"

struct C_102091E0 {
    int unk0;
    C_102091E0* func_102091E0(void);
};

C_102091E0* C_102091E0::func_102091E0(void) {
    extern int D_102B9B34;
    unk0 = (int)&D_102B9B34;
    return this;
}
