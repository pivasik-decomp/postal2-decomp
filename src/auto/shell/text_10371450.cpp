/* 1 function from 0x10371450 to 0x10371463, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___0UMatSubAction__QAE_XZ(void* self);
extern char D_1037F290;

void* __fastcall func_10371450(void* self) {
    __imp___0UMatSubAction__QAE_XZ(self);
    *(void**)self = &D_1037F290;
    return self;
}
