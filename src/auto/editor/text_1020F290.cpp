/* 1 function from 0x1020F290 to 0x1020F34A, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BABB0_1020F290::func_1020F290(unsigned flags) {
    extern void D_1020104B();
    extern void __stdcall func_102A1A52(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_102A1A52(this, 64, *allocation, D_1020104B);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_102BABB0_1020F290::~Native_102BABB0_1020F290();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
