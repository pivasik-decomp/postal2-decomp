/* 1 function from 0x11049880 to 0x1104988B, found by Ghidra. */
#include "common.h"

extern "C" int D_11075B60;
class __declspec(dllimport) FString { public: ~FString(); };

extern "C" __declspec(naked) void func_11049880(void) {
    __asm {
        mov ecx, offset D_11075B60
        jmp FString::~FString
    }
}
