/* 1 function from 0x102102C0 to 0x1021037A, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA750_102102C0::func_102102C0(unsigned flags) {
    extern void D_102028A1();
    extern void __stdcall func_102A1A52(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_102A1A52(this, 64, *allocation, D_102028A1);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_102BA750_102102C0::~Native_102BA750_102102C0();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
