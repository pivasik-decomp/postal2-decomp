/* 2 functions from 0x10022600 to 0x10022726, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_100354A0_10022600::func_10022600(unsigned flags) {
    extern void func_10022310();
    extern void __stdcall func_10027726(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_10027726(this, 736, *allocation, func_10022310);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_100354A0_10022600::~Native_100354A0_10022600();
    if (flags & 1) UObject::operator delete(this, 736);
    return this;
}
