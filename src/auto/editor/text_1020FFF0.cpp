/* 1 function from 0x1020FFF0 to 0x102100AA, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA480_1020FFF0::func_1020FFF0(unsigned flags) {
    extern void D_102016AE();
    extern void __stdcall func_102A1A52(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_102A1A52(this, 104, *allocation, D_102016AE);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_102BA480_1020FFF0::~Native_102BA480_1020FFF0();
    if (flags & 1) UObject::operator delete(this, 104);
    return this;
}
