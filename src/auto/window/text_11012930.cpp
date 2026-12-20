/* 1 function from 0x11012930 to 0x1101293E, found by Ghidra. */
#include "common.h"

struct C {
    int pad0;
    void *field4;
    void D_1100123A();
    void func_11012930();
};
void C::func_11012930() {
    field4 = *(void**)((char*)field4 + 0x2c);
    D_1100123A();
}
