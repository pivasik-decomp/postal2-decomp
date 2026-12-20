/* 1 function from 0x102103B0 to 0x1021046A, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BAD54_102103B0::func_102103B0(unsigned flags) {
    extern void D_102035D0();
    extern void __stdcall func_102A1A52(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_102A1A52(this, 64, *allocation, D_102035D0);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_102BAD54_102103B0::~Native_102BAD54_102103B0();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
