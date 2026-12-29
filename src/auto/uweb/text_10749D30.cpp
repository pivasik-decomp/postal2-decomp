/* 5 functions from 0x10749D30 to 0x10749D6E, found by Ghidra. */
#include "common.h"

extern "C" void D_107410F5();
extern "C" __declspec(naked) void func_10749D39() {
    __asm {
        lea ecx,[ebp-24h]
        jmp D_107410F5
    }
}

class FString { public: __declspec(dllimport) ~FString(); };
class FArray { public: __declspec(dllimport) ~FArray(); };

extern "C" __declspec(naked) void func_10749D30(void) {
    __asm {
        lea ecx,[ebp-0x30]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10749D41(void) {
    __asm {
        lea ecx,[ebp-0x3c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10749D4A(void) {
    __asm {
        lea ecx,[ebp-0x24]
        jmp dword ptr [FArray::~FArray]
    }
}
