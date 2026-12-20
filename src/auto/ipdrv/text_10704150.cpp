/* 1 function from 0x10704150 to 0x10704210, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_10720E24_10704150::func_10704150(unsigned flags) {
    extern void D_1070118B();
    extern void __stdcall func_10718E08(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_10718E08(this, 644, *allocation, D_1070118B);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_10720E24_10704150::~Native_10720E24_10704150();
    if (flags & 1) UObject::operator delete(this, 644);
    return this;
}
