/* 1 function from 0x10175600 to 0x1017561C, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___0UCommandlet__QAE_XZ(void* self);
extern char D_1018A750;

void func_10175600(void* p) {
    if (p) {
        __imp___0UCommandlet__QAE_XZ(p);
        *(void**)p = &D_1018A750;
    }
}
