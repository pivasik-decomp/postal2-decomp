/* 1 function from 0x1021CBF0 to 0x1021CBFE, found by Ghidra. */
#include "common.h"

struct C {
    int pad0;
    void *field4;
    void D_10203378();
    void func_1021CBF0();
};
void C::func_1021CBF0() {
    field4 = *(void**)((char*)field4 + 0x2c);
    D_10203378();
}
