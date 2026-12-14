/* 1 function from 0x102261F0 to 0x102261FD, found by Ghidra. */
#include "common.h"
struct C_102261F0 {
    char pad0[0x40];
    int unk40;
    void func_102261F0(int a0);
};


void C_102261F0::func_102261F0(int a0) {
    unk40 = a0;
}
