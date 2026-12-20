/* 1 function from 0x10371A10 to 0x10371ACA, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_1037F308_10371A10::func_10371A10(unsigned flags) {
    extern void func_10371570();
    extern void __stdcall func_10372A50(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_10372A50(this, 88, *allocation, func_10371570);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_1037F308_10371A10::~Native_1037F308_10371A10();
    if (flags & 1) UObject::operator delete(this, 88);
    return this;
}
