/* 1 function from 0x1020F860 to 0x1020F91A, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA360_1020F860::func_1020F860(unsigned flags) {
    extern void D_1020328D();
    extern void __stdcall func_102A1A52(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_102A1A52(this, 104, *allocation, D_1020328D);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_102BA360_1020F860::~Native_102BA360_1020F860();
    if (flags & 1) UObject::operator delete(this, 104);
    return this;
}
