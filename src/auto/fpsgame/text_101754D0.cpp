/* 1 function from 0x101754D0 to 0x101754EC, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___0AAIController__QAE_XZ(void* self);
extern char D_1018B05C;

void func_101754D0(void* p) {
    if (p) {
        __imp___0AAIController__QAE_XZ(p);
        *(void**)p = &D_1018B05C;
    }
}
