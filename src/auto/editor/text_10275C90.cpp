/* 1 function from 0x10275C90 to 0x10275CB0, found by Ghidra. */
#include "common.h"

struct C_10275C90 {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    C_10275C90* func_10275C90(int a0, int a1, int a2, int a3);
};

C_10275C90* C_10275C90::func_10275C90(int a0, int a1, int a2, int a3) {
    unk0 = a0;
    unk4 = a1;
    unk8 = a2;
    unkC = a3;
    return this;
}
