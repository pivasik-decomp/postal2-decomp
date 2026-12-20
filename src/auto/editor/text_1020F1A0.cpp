/* 1 function from 0x1020F1A0 to 0x1020F25A, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102B9EE8_1020F1A0::func_1020F1A0(unsigned flags) {
    extern void D_10201050();
    extern void __stdcall func_102A1A52(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_102A1A52(this, 64, *allocation, D_10201050);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_102B9EE8_1020F1A0::~Native_102B9EE8_1020F1A0();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
