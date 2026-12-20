/* 1 function from 0x10227690 to 0x10227699, found by Ghidra. */
#include "common.h"

struct C_10227690 {
    int unk0;
    C_10227690* func_10227690(void);
};

C_10227690* C_10227690::func_10227690(void) {
    extern int D_102BFBFC;
    unk0 = (int)&D_102BFBFC;
    return this;
}
