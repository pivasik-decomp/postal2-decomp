/* 1 function from 0x10371BF0 to 0x10371C0C, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___0UObject__QAE_XZ(void* self);
extern char D_1037F380;

void func_10371BF0(void* p) {
    if (p) {
        __imp___0UObject__QAE_XZ(p);
        *(void**)p = &D_1037F380;
    }
}
