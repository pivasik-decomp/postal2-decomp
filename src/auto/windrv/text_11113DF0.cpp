/* 1 function from 0x11113DF0 to 0x11113E10, found by Ghidra. */
#include "common.h"

struct C_11113DF0 {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    C_11113DF0* func_11113DF0(int a0, int a1, int a2, int a3);
};

C_11113DF0* C_11113DF0::func_11113DF0(int a0, int a1, int a2, int a3) {
    unk0 = a0;
    unk4 = a1;
    unk8 = a2;
    unkC = a3;
    return this;
}
