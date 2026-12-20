/* 1 function from 0x1020EF20 to 0x1020EFDA, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA1B0_1020EF20::func_1020EF20(unsigned flags) {
    extern void D_10203157();
    extern void __stdcall func_102A1A52(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_102A1A52(this, 104, *allocation, D_10203157);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_102BA1B0_1020EF20::~Native_102BA1B0_1020EF20();
    if (flags & 1) UObject::operator delete(this, 104);
    return this;
}
