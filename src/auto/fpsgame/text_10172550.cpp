/* 1 function from 0x10172550 to 0x10172563, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___0APathNode__QAE_XZ(void* self);
extern char D_1018AD5C;

void* __fastcall func_10172550(void* self) {
    __imp___0APathNode__QAE_XZ(self);
    *(void**)self = &D_1018AD5C;
    return self;
}
