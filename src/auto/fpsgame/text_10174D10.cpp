/* 2 functions from 0x10174D10 to 0x10174EAA, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_1018A750_10174D10::func_10174D10(unsigned flags) {
    extern void func_10173580();
    extern void __stdcall func_1017CB6E(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_1017CB6E(this, 476, *allocation, func_10173580);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_1018A750_10174D10::~Native_1018A750_10174D10();
    if (flags & 1) UObject::operator delete(this, 476);
    return this;
}
