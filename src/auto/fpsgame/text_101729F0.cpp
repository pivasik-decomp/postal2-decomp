/* 1 function from 0x101729F0 to 0x10172A03, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___0AInfo__IAE_XZ(void* self);
extern char D_1018AA80;

void* __fastcall func_101729F0(void* self) {
    __imp___0AInfo__IAE_XZ(self);
    *(void**)self = &D_1018AA80;
    return self;
}
