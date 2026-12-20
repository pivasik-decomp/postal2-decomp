/* 1 function from 0x10276CF0 to 0x10276CFE, found by Ghidra. */
#include "common.h"

struct C {
    int pad0;
    void *field4;
    void D_10202C4D();
    void func_10276CF0();
};
void C::func_10276CF0() {
    field4 = *(void**)((char*)field4 + 0x2c);
    D_10202C4D();
}
