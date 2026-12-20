/* 1 function from 0x110256C0 to 0x110256DB, found by Ghidra. */
#include "common.h"

struct C_110256C0 {
    int unk0;
    int unk4;
    int unk8;
    C_110256C0* func_110256C0(int a0, int a1);
};

C_110256C0* C_110256C0::func_110256C0(int a0, int a1) {
    extern int D_11051D08;
    unk4 = a0;
    unk8 = a1;
    unk0 = (int)&D_11051D08;
    return this;
}
