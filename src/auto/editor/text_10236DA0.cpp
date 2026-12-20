/* 1 function from 0x10236DA0 to 0x10236DAE, found by Ghidra. */
#include "common.h"

struct C {
    int pad0;
    void *field4;
    void D_102036BB();
    void func_10236DA0();
};
void C::func_10236DA0() {
    field4 = *(void**)((char*)field4 + 0x2c);
    D_102036BB();
}
