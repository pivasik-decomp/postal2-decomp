/* 1 function from 0x1020EC50 to 0x1020ED0A, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA868_1020EC50::func_1020EC50(unsigned flags) {
    extern void D_102025EA();
    extern void __stdcall func_102A1A52(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_102A1A52(this, 72, *allocation, D_102025EA);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_102BA868_1020EC50::~Native_102BA868_1020EC50();
    if (flags & 1) UObject::operator delete(this, 72);
    return this;
}
