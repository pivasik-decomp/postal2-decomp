/* 1 function from 0x10210590 to 0x1021064A, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BACC8_10210590::func_10210590(unsigned flags) {
    extern void D_1020150A();
    extern void __stdcall func_102A1A52(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_102A1A52(this, 64, *allocation, D_1020150A);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_102BACC8_10210590::~Native_102BACC8_10210590();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
