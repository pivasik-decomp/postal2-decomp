/* 1 function from 0x10371390 to 0x103713A3, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___0UObject__QAE_XZ(void* self);
extern char D_1037F380;

void* __fastcall func_10371390(void* self) {
    __imp___0UObject__QAE_XZ(self);
    *(void**)self = &D_1037F380;
    return self;
}
