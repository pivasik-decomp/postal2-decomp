/* 1 function from 0x10371AD0 to 0x10371B8A, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_1037F290_10371AD0::func_10371AD0(unsigned flags) {
    extern void func_103715D0();
    extern void __stdcall func_10372A50(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_10372A50(this, 100, *allocation, func_103715D0);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_1037F290_10371AD0::~Native_1037F290_10371AD0();
    if (flags & 1) UObject::operator delete(this, 100);
    return this;
}
