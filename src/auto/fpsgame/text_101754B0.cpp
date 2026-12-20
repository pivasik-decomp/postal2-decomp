/* 1 function from 0x101754B0 to 0x101754CC, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___0APathNode__QAE_XZ(void* self);
extern char D_1018AD5C;

void func_101754B0(void* p) {
    if (p) {
        __imp___0APathNode__QAE_XZ(p);
        *(void**)p = &D_1018AD5C;
    }
}
