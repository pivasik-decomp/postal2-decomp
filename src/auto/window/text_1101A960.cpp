/* 1 function from 0x1101A960 to 0x1101A967, found by Ghidra. */
#include "common.h"
struct C_1101A960 {
    char pad0[0xFC];
    int unkFC;
    int func_1101A960(void);
};


int C_1101A960::func_1101A960(void) {
    return (int)&unkFC;
}
