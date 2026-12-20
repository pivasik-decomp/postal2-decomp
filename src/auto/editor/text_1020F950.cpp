/* 1 function from 0x1020F950 to 0x1020FA0A, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102B9F74_1020F950::func_1020F950(unsigned flags) {
    extern void D_1020259F();
    extern void __stdcall func_102A1A52(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_102A1A52(this, 64, *allocation, D_1020259F);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_102B9F74_1020F950::~Native_102B9F74_1020F950();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
