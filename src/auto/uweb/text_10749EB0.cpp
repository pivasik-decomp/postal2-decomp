/* 5 functions from 0x10749EB0 to 0x10749EEF, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_10749EB0(void) {
    __asm {
        lea ecx,[ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10749EB9(void) {
    __asm {
        lea ecx,[ebp-0x30]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10749EC2(void) {
    __asm {
        lea ecx,[ebp-0x3c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10749ECB(void) {
    __asm {
        lea ecx,[ebp-0x3c]
        jmp dword ptr [FString::~FString]
    }
}
