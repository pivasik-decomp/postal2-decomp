/* 1 function from 0x10236DC0 to 0x10236DCE, found by Ghidra. */
#include "common.h"

struct C {
    int pad0;
    void *field4;
    void D_102011B3();
    void func_10236DC0();
};
void C::func_10236DC0() {
    field4 = *(void**)((char*)field4 + 0x2c);
    D_102011B3();
}
