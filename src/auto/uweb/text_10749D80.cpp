/* 6 functions from 0x10749D80 to 0x10749DC7, found by Ghidra. */
#include "common.h"

extern "C" void D_107410F5();
extern "C" __declspec(naked) void func_10749D92() {
    __asm {
        lea ecx,[ebp-28h]
        jmp D_107410F5
    }
}

class FString { public: __declspec(dllimport) ~FString(); };
class FArray { public: __declspec(dllimport) ~FArray(); };

extern "C" __declspec(naked) void func_10749D80(void) {
    __asm {
        lea ecx,[ebp-0x40]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10749D89(void) {
    __asm {
        lea ecx,[ebp-0x34]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10749D9A(void) {
    __asm {
        lea ecx,[ebp-0x4c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10749DA3(void) {
    __asm {
        lea ecx,[ebp-0x28]
        jmp dword ptr [FArray::~FArray]
    }
}
