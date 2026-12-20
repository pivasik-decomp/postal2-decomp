/* 1 function from 0x10210860 to 0x1021091A, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA120_10210860::func_10210860(unsigned flags) {
    extern void D_10203184();
    extern void __stdcall func_102A1A52(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_102A1A52(this, 124, *allocation, D_10203184);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_102BA120_10210860::~Native_102BA120_10210860();
    if (flags & 1) UObject::operator delete(this, 124);
    return this;
}
