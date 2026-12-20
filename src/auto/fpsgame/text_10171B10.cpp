/* 1 function from 0x10171B10 to 0x10171B23, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___0AAIController__QAE_XZ(void* self);
extern char D_1018B1D4;

void* __fastcall func_10171B10(void* self) {
    __imp___0AAIController__QAE_XZ(self);
    *(void**)self = &D_1018B1D4;
    return self;
}
