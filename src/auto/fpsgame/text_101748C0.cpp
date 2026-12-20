/* 3 functions from 0x101748C0 to 0x10174B0F, found by Ghidra. */
#include "common.h"
#include "native_destruction.h"

void *Native_1018AD5C_101748C0::func_101748C0(unsigned flags) {
    extern void func_10173290();
    extern void __stdcall func_1017CB6E(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_1017CB6E(this, 704, *allocation, func_10173290);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_1018AD5C_101748C0::~Native_1018AD5C_101748C0();
    if (flags & 1) UObject::operator delete(this, 704);
    return this;
}

void *Native_1018B05C_10174980::func_10174980(unsigned flags) {
    extern void func_101732F0();
    extern void __stdcall func_1017CB6E(void *, int, int, void (*)());
    if (flags & 2) {
        int *allocation = (int *)this - 1;
        func_1017CB6E(this, 1016, *allocation, func_101732F0);
        if (flags & 1) GMalloc->Free(allocation);
        return allocation;
    }
    this->Native_1018B05C_10174980::~Native_1018B05C_10174980();
    if (flags & 1) UObject::operator delete(this, 1016);
    return this;
}

