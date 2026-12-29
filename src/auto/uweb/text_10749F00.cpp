/* 3 functions from 0x10749F00 to 0x10749F2D, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_10749F00(void) {
    __asm {
        lea ecx,[ebp-0x34]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10749F09(void) {
    __asm {
        lea ecx,[ebp-0x28]
        jmp dword ptr [FString::~FString]
    }
}
