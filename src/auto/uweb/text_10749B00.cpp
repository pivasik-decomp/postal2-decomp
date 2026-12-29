/* 6 functions from 0x10749B00 to 0x10749B6A, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_10749B00(void) {
    __asm {
        lea ecx,[ebp-0x28]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10749B09(void) {
    __asm {
        lea ecx,[ebp-0x34]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10749B2C(void) {
    __asm {
        lea ecx,[ebp-0x1c]
        jmp dword ptr [FString::~FString]
    }
}
