/* 2 functions from 0x107498F0 to 0x10749917, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_107498F0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x4
        jmp dword ptr [FString::~FString]
    }
}
