/* 1 function from 0x10210950 to 0x10210A0A, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102B9E3C_10210950::func_10210950(unsigned flags) {
    extern void D_102032BF();
    extern void __stdcall func_102A1A52(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_102A1A52(this, 40, *allocation, D_102032BF);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_102B9E3C_10210950::~Native_102B9E3C_10210950();
    if (flags & 1) UObject::operator delete(this, 40);
    return this;
}
