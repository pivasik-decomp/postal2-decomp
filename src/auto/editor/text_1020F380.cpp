/* 1 function from 0x1020F380 to 0x1020F43A, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BAB24_1020F380::func_1020F380(unsigned flags) {
    extern void D_10202252();
    extern void __stdcall func_102A1A52(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_102A1A52(this, 64, *allocation, D_10202252);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_102BAB24_1020F380::~Native_102BAB24_1020F380();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
