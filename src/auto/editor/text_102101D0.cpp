/* 1 function from 0x102101D0 to 0x1021028A, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA3F0_102101D0::func_102101D0(unsigned flags) {
    extern void D_1020203B();
    extern void __stdcall func_102A1A52(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_102A1A52(this, 116, *allocation, D_1020203B);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_102BA3F0_102101D0::~Native_102BA3F0_102101D0();
    if (flags & 1) UObject::operator delete(this, 116);
    return this;
}
