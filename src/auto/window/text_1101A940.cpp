/* 1 function from 0x1101A940 to 0x1101A947, found by Ghidra. */
#include "common.h"
struct C_1101A940 {
    char pad0[0xFC];
    int unkFC;
    int func_1101A940(void);
};


int C_1101A940::func_1101A940(void) {
    return (int)&unkFC;
}
