/* 1 function from 0x1101A950 to 0x1101A957, found by Ghidra. */
#include "common.h"
struct C_1101A950 {
    char pad0[0xFC];
    int unkFC;
    int func_1101A950(void);
};


int C_1101A950::func_1101A950(void) {
    return (int)&unkFC;
}
