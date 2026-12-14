/* 6 functions from 0x1017D1E0 to 0x1017D2CD, found by Ghidra. */
#include "common.h"
struct C_1017D20B {
    int unk0;
    void func_1017D20B(void);
};


void C_1017D20B::func_1017D20B(void) {
    extern int D_1018CBA8;
    int func_1017F2BC(...);
    unk0 = (int)&D_1018CBA8;
    func_1017F2BC(this);
}
