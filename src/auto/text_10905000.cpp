/* 1 function from 0x10905000 to 0x10905007, found by Ghidra. */
#include "common.h"
struct C_10905000 {
    int unk0;
    void func_10905000(void);
};


void C_10905000::func_10905000(void) {
    extern int D_10921948;
    unk0 = (int)&D_10921948;
}
