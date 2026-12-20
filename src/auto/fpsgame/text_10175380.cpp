/* 1 function from 0x10175380 to 0x1017539C, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___0AAIController__QAE_XZ(void* self);
extern char D_1018B1D4;

void func_10175380(void* p) {
    if (p) {
        __imp___0AAIController__QAE_XZ(p);
        *(void**)p = &D_1018B1D4;
    }
}
