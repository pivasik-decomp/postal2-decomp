/* 1 function from 0x110114C0 to 0x110114E0, found by Ghidra. */
#include "common.h"

struct C_110114C0 {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    C_110114C0* func_110114C0(int a0, int a1, int a2, int a3);
};

C_110114C0* C_110114C0::func_110114C0(int a0, int a1, int a2, int a3) {
    unk0 = a0;
    unk4 = a1;
    unk8 = a2;
    unkC = a3;
    return this;
}
