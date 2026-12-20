/* 1 function from 0x101754F0 to 0x1017550C, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___0AAIScript__QAE_XZ(void* self);
extern char D_1018A7C0;

void func_101754F0(void* p) {
    if (p) {
        __imp___0AAIScript__QAE_XZ(p);
        *(void**)p = &D_1018A7C0;
    }
}
