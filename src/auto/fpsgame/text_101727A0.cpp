/* 1 function from 0x101727A0 to 0x101727B3, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___0AAIScript__QAE_XZ(void* self);
extern char D_1018A7C0;

void* __fastcall func_101727A0(void* self) {
    __imp___0AAIScript__QAE_XZ(self);
    *(void**)self = &D_1018A7C0;
    return self;
}
