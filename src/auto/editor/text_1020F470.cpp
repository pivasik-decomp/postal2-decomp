/* 1 function from 0x1020F470 to 0x1020F52A, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA240_1020F470::func_1020F470(unsigned flags) {
    extern void D_102019B0();
    extern void __stdcall func_102A1A52(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_102A1A52(this, 104, *allocation, D_102019B0);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_102BA240_1020F470::~Native_102BA240_1020F470();
    if (flags & 1) UObject::operator delete(this, 104);
    return this;
}
