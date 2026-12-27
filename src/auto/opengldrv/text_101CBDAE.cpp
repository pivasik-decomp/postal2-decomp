/* 180 functions from 0x101CBDAE to 0x101CCD99, found by Ghidra. */
#include "common.h"

void func_101CBDBA(void) {
    extern int D_101E6500;
    int func_101CBDDE(...);
    func_101CBDDE((int)&D_101E6500);
}

void func_101CCCA0(void) {
    extern volatile unsigned int D_101E61D4;
    unsigned int value=D_101E61D4;
    D_101E61D4=value & ~1u;
}
