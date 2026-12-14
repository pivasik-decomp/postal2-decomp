/* 1 function from 0x1020B930 to 0x1020B937, found by Ghidra. */
#include "common.h"
struct C_1020B930 {
    int unk0;
    void func_1020B930(void);
};


void C_1020B930::func_1020B930(void) {
    extern int D_102B999C;
    unk0 = (int)&D_102B999C;
}
