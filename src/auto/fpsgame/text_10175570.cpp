/* 1 function from 0x10175570 to 0x1017558C, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___0AInfo__IAE_XZ(void* self);
extern char D_1018AA80;

void func_10175570(void* p) {
    if (p) {
        __imp___0AInfo__IAE_XZ(p);
        *(void**)p = &D_1018AA80;
    }
}
