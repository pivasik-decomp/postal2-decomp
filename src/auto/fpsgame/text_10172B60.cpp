/* 1 function from 0x10172B60 to 0x10172B73, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___0UCommandlet__QAE_XZ(void* self);
extern char D_1018A750;

void* __fastcall func_10172B60(void* self) {
    __imp___0UCommandlet__QAE_XZ(self);
    *(void**)self = &D_1018A750;
    return self;
}
