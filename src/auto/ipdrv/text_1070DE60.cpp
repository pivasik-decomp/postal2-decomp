/* 1 function from 0x1070DE60 to 0x1070DE73, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___0UCommandlet__QAE_XZ(void* self);
extern char D_10723568;

void* __fastcall func_1070DE60(void* self) {
    __imp___0UCommandlet__QAE_XZ(self);
    *(void**)self = &D_10723568;
    return self;
}
