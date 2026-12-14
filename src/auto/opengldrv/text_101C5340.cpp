/* 4 functions from 0x101C5340 to 0x101C5FD0, found by Ghidra. */
#include "common.h"
struct C_101C5FC0 {
    char pad0[0x23C0C];
    int unk23C0C;
    void func_101C5FC0(int a0);
};


void C_101C5FC0::func_101C5FC0(int a0) {
    unk23C0C = a0;
}
