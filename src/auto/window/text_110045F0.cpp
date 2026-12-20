/* 1 function from 0x110045F0 to 0x110045F9, found by Ghidra. */
#include "common.h"

struct C_110045F0 {
    int unk0;
    C_110045F0* func_110045F0(void);
};

C_110045F0* C_110045F0::func_110045F0(void) {
    extern int D_1104B7CC;
    unk0 = (int)&D_1104B7CC;
    return this;
}
