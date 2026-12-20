/* 19 functions from 0x101B1000 to 0x101B1F3C, found by Ghidra. */
#include "common.h"
struct C_101B1A30 {
    u8 pad0[0x3c];
    u8 unk3c;
    void func_101B1A30(void);
};


void __stdcall func_101CB358(void *, int, int, int);
void func_101B1B40(void);
void C_101B1A30::func_101B1A30(void) {
    func_101CB358(&unk3c, 0xb4, 8, (int)func_101B1B40);
}

int func_101B1D90(int a0, int a1) {
    return a1;
}
