/* 1 function from 0x11004660 to 0x11004680, found by Ghidra. */
#include "common.h"

struct C_11004660 {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    C_11004660* func_11004660(int a0, int a1, int a2, int a3);
};

C_11004660* C_11004660::func_11004660(int a0, int a1, int a2, int a3) {
    unk0 = a0;
    unk4 = a1;
    unk8 = a2;
    unkC = a3;
    return this;
}
