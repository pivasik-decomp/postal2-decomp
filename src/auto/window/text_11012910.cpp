/* 1 function from 0x11012910 to 0x1101291E, found by Ghidra. */
#include "common.h"

struct C {
    int pad0;
    void *field4;
    void D_110026E9();
    void func_11012910();
};
void C::func_11012910() {
    field4 = *(void**)((char*)field4 + 0x2c);
    D_110026E9();
}
