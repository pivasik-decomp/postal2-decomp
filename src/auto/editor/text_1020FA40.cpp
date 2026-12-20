/* 1 function from 0x1020FA40 to 0x1020FAFA, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA980_1020FA40::func_1020FA40(unsigned flags) {
    extern void D_10202B3A();
    extern void __stdcall func_102A1A52(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_102A1A52(this, 64, *allocation, D_10202B3A);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_102BA980_1020FA40::~Native_102BA980_1020FA40();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
