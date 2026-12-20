/* 1 function from 0x1020F770 to 0x1020F82A, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BAA0C_1020F770::func_1020F770(unsigned flags) {
    extern void D_102038D2();
    extern void __stdcall func_102A1A52(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_102A1A52(this, 64, *allocation, D_102038D2);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_102BAA0C_1020F770::~Native_102BAA0C_1020F770();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
