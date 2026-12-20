/* 1 function from 0x10210680 to 0x1021073A, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BADE0_10210680::func_10210680(unsigned flags) {
    extern void D_10201582();
    extern void __stdcall func_102A1A52(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_102A1A52(this, 64, *allocation, D_10201582);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_102BADE0_10210680::~Native_102BADE0_10210680();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
