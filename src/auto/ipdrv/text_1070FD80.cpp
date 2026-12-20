/* 1 function from 0x1070FD80 to 0x1070FD9C, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___0UCommandlet__QAE_XZ(void* self);
extern char D_107234E0;

void func_1070FD80(void* p) {
    if (p) {
        __imp___0UCommandlet__QAE_XZ(p);
        *(void**)p = &D_107234E0;
    }
}
