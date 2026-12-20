/* 1 function from 0x1020EAE0 to 0x1020EB9A, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102B99A8_1020EAE0::func_1020EAE0(unsigned flags) {
    extern void D_10201CDF();
    extern void __stdcall func_102A1A52(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_102A1A52(this, 44, *allocation, D_10201CDF);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_102B99A8_1020EAE0::~Native_102B99A8_1020EAE0();
    if (flags & 1) UObject::operator delete(this, 44);
    return this;
}
