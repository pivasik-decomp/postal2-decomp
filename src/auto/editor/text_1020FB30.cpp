/* 1 function from 0x1020FB30 to 0x1020FBEA, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA2D0_1020FB30::func_1020FB30(unsigned flags) {
    extern void D_102019A1();
    extern void __stdcall func_102A1A52(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_102A1A52(this, 104, *allocation, D_102019A1);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_102BA2D0_1020FB30::~Native_102BA2D0_1020FB30();
    if (flags & 1) UObject::operator delete(this, 104);
    return this;
}
