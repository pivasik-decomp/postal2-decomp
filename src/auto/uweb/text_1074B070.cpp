/* 1 function from 0x1074B070 to 0x1074B07B, found by Ghidra. */
#include "common.h"

extern "C" int D_10751334;
class __declspec(dllimport) FString { public: ~FString(); };

extern "C" __declspec(naked) void func_1074B070(void) {
    __asm {
        mov ecx, offset D_10751334
        jmp FString::~FString
    }
}
