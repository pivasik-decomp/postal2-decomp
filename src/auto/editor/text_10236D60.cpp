/* 1 function from 0x10236D60 to 0x10236D6E, found by Ghidra. */
#include "common.h"

struct C {
    int pad0;
    void *field4;
    void D_10202608();
    void func_10236D60();
};
void C::func_10236D60() {
    field4 = *(void**)((char*)field4 + 0x2c);
    D_10202608();
}
