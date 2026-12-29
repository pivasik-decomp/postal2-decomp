/* 11 functions from 0x101891C0 to 0x1018927B, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_101891C0(void) {
    __asm {
        lea ecx, [ebp-0x1834]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_101891CC(void) {
    __asm {
        lea ecx, [ebp-0x1854]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_101891D8(void) {
    __asm {
        lea ecx, [ebp-0x1860]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_101891E4(void) {
    __asm {
        lea ecx, [ebp-0x1828]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_101891F0(void) {
    __asm {
        lea ecx, [ebp-0x1878]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_101891FC(void) {
    __asm {
        lea ecx, [ebp-0x1890]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10189208(void) {
    __asm {
        lea ecx, [ebp-0x186c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10189214(void) {
    __asm {
        lea ecx, [ebp-0x1844]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_10189220(void) {
    __asm {
        lea ecx, [ebp-0x1884]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1018922C(void) {
    __asm {
        lea ecx, [ebp-0x1844]
        jmp dword ptr [FString::~FString]
    }
}
