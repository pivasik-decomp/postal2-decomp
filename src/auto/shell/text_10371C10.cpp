/* 1 function from 0x10371C10 to 0x10371C2C, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___0UMatSubAction__QAE_XZ(void* self);
extern char D_1037F308;

void func_10371C10(void* p) {
    if (p) {
        __imp___0UMatSubAction__QAE_XZ(p);
        *(void**)p = &D_1037F308;
    }
}
