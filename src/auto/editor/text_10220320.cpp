/* 1 function from 0x10220320 to 0x10220334, found by Ghidra. */
#include "common.h"

struct C_10220320 {
    int unk0;
    int unk4;
    C_10220320* func_10220320(int a0, int a1);
};

C_10220320* C_10220320::func_10220320(int a0, int a1) {
    unk0 = a0;
    unk4 = a1;
    return this;
}
