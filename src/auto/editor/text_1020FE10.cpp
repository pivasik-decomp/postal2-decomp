/* 1 function from 0x1020FE10 to 0x1020FECA, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA510_1020FE10::func_1020FE10(unsigned flags) {
    extern void D_10201BAE();
    extern void __stdcall func_102A1A52(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_102A1A52(this, 104, *allocation, D_10201BAE);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_102BA510_1020FE10::~Native_102BA510_1020FE10();
    if (flags & 1) UObject::operator delete(this, 104);
    return this;
}
