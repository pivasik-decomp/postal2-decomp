/* 1 function from 0x1020ED40 to 0x1020EDFA, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA8F4_1020ED40::func_1020ED40(unsigned flags) {
    extern void D_1020155A();
    extern void __stdcall func_102A1A52(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_102A1A52(this, 64, *allocation, D_1020155A);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_102BA8F4_1020ED40::~Native_102BA8F4_1020ED40();
    if (flags & 1) UObject::operator delete(this, 64);
    return this;
}
