/* 1 function from 0x102104A0 to 0x1021055A, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BAE6C_102104A0::func_102104A0(unsigned flags) {
    extern void D_1020141A();
    extern void __stdcall func_102A1A52(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_102A1A52(this, 64, *allocation, D_1020141A);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_102BAE6C_102104A0::~Native_102BAE6C_102104A0();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
