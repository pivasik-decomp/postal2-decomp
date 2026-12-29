/* 4 functions from 0x10749AB0 to 0x10749AE5, found by Ghidra. */
#include "common.h"

extern "C" void D_10741078();
extern "C" __declspec(naked) void func_10749AB9() {
    __asm {
        lea ecx,[ebp-3ch]
        jmp D_10741078
    }
}

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_10749AB0(void) {
    __asm {
        lea ecx,[ebp-0x2c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10749AC1(void) {
    __asm {
        lea ecx,[ebp-0x2c]
        jmp dword ptr [FString::~FString]
    }
}
