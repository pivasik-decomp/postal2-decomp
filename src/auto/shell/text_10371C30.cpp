/* 1 function from 0x10371C30 to 0x10371C4C, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___0UMatSubAction__QAE_XZ(void* self);
extern char D_1037F290;

void func_10371C30(void* p) {
    if (p) {
        __imp___0UMatSubAction__QAE_XZ(p);
        *(void**)p = &D_1037F290;
    }
}
