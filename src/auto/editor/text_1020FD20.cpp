/* 1 function from 0x1020FD20 to 0x1020FDDA, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BAC3C_1020FD20::func_1020FD20(unsigned flags) {
    extern void D_10202F9F();
    extern void __stdcall func_102A1A52(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_102A1A52(this, 64, *allocation, D_10202F9F);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_102BAC3C_1020FD20::~Native_102BAC3C_1020FD20();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
