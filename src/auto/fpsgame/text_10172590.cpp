/* 1 function from 0x10172590 to 0x101725A3, found by Ghidra. */
#include "common.h"

extern "C" __declspec(dllimport) void __fastcall __imp___0AAIController__QAE_XZ(void* self);
extern char D_1018B05C;

void* __fastcall func_10172590(void* self) {
    __imp___0AAIController__QAE_XZ(self);
    *(void**)self = &D_1018B05C;
    return self;
}
