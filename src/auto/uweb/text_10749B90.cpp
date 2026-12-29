/* 4 functions from 0x10749B90 to 0x10749BC6, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_10749B90(void) {
    __asm {
        lea ecx,[ebp-0x30]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10749B99(void) {
    __asm {
        lea ecx,[ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10749BA2(void) {
    __asm {
        lea ecx,[ebp-0x3c]
        jmp dword ptr [FString::~FString]
    }
}
