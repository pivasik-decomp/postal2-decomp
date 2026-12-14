/* 23 functions from 0x10001FF0 to 0x100027F0, found by Ghidra. */
#include "common.h"
struct C_10002010 {
    char pad0[0xE4];
    int unkE4;
    int func_10002010(void);
};


int C_10002010::func_10002010(void) {
    return unkE4;
}

int func_10002200(void) {
    extern int D_100151C8;
    return (int)&D_100151C8;
}

