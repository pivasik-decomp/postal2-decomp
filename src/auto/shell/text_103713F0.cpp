/* 1 function from 0x103713F0 to 0x10371403, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___0UMatSubAction__QAE_XZ(void* self);
extern char D_1037F308;

void* __fastcall func_103713F0(void* self) {
    __imp___0UMatSubAction__QAE_XZ(self);
    *(void**)self = &D_1037F308;
    return self;
}
