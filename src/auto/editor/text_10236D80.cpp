/* 1 function from 0x10236D80 to 0x10236D8E, found by Ghidra. */
#include "common.h"

struct C {
    int pad0;
    void *field4;
    void D_1020115E();
    void func_10236D80();
};
void C::func_10236D80() {
    field4 = *(void**)((char*)field4 + 0x2c);
    D_1020115E();
}
