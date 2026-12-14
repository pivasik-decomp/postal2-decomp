/* 143 functions from 0x10027460 to 0x10027E53, found by Ghidra. */
#include "common.h"
struct C_10027D91 {
    int unk0;
    void func_10027D91(void);
};


int __stdcall func_10027460(int a0, int a1, int a2) {
    extern int D_100423B0;
    D_100423B0 = a0;
    return 1;
}

void C_10027D91::func_10027D91(void) {
    extern int D_10036184;
    int func_10029BEC(...);
    unk0 = (int)&D_10036184;
    func_10029BEC(this);
}
