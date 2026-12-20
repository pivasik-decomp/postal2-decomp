/* 1 function from 0x1070FDB0 to 0x1070FDCC, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___0UCommandlet__QAE_XZ(void* self);
extern char D_10723568;

void func_1070FDB0(void* p) {
    if (p) {
        __imp___0UCommandlet__QAE_XZ(p);
        *(void**)p = &D_10723568;
    }
}
