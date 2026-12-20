/* 1 function from 0x1070DE40 to 0x1070DE53, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___0UCommandlet__QAE_XZ(void* self);
extern char D_107234E0;

void* __fastcall func_1070DE40(void* self) {
    __imp___0UCommandlet__QAE_XZ(self);
    *(void**)self = &D_107234E0;
    return self;
}
