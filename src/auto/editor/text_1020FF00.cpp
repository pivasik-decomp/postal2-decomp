/* 1 function from 0x1020FF00 to 0x1020FFBA, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA7DC_1020FF00::func_1020FF00(unsigned flags) {
    extern void D_10201456();
    extern void __stdcall func_102A1A52(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_102A1A52(this, 64, *allocation, D_10201456);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_102BA7DC_1020FF00::~Native_102BA7DC_1020FF00();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
