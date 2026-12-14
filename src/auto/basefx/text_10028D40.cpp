/* 7 functions from 0x10028D40 to 0x10029067, found by Ghidra. */
#include "common.h"
struct C_10028E32 {
    int unk0;
    void func_10028E32(void);
};


void C_10028E32::func_10028E32(void) {
    extern int D_1003621C;
    int func_1002D81B(...);
    unk0 = (int)&D_1003621C;
    func_1002D81B();
}
