/* 7 functions from 0x1071D3E0 to 0x1071D431, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1071D3E0(void) {
    __asm {
        lea ecx, [ebp-0x28]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D3E9(void) {
    __asm {
        lea ecx, [ebp-0x34]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D3F2(void) {
    __asm {
        lea ecx, [ebp-0x34]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D3FB(void) {
    __asm {
        lea ecx, [ebp-0x4c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D404(void) {
    __asm {
        lea ecx, [ebp-0x40]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D40D(void) {
    __asm {
        lea ecx, [ebp-0x58]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072AF9C[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071D416(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x5c]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072AF9C
        jmp func_10718FFE
    }
}
