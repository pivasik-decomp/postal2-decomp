/* 1 function from 0x1020EE30 to 0x1020EEEA, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_102BA090_1020EE30::func_1020EE30(unsigned flags) {
    extern void D_102024A5();
    extern void __stdcall func_102A1A52(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_102A1A52(this, 116, *allocation, D_102024A5);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_102BA090_1020EE30::~Native_102BA090_1020EE30();
    if (flags & 1) UObject::operator delete(this, 116);
    return this;
}
