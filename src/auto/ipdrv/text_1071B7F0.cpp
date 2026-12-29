/* 11 functions from 0x1071B7F0 to 0x1071B870, found by Ghidra. */
#include "common.h"

class FURL { public: __declspec(dllimport) ~FURL(); };
class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1071B7F0(void) {
    __asm {
        lea ecx, [ebp-0x80]
        jmp dword ptr [FURL::~FURL]
    }
}

extern "C" __declspec(naked) void func_1071B7F9(void) {
    __asm {
        lea ecx, [ebp-0x1c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071B802(void) {
    __asm {
        lea ecx, [ebp-0x2c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071B80B(void) {
    __asm {
        lea ecx, [ebp-0x3c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071B814(void) {
    __asm {
        lea ecx, [ebp-0xc4]
        jmp dword ptr [FURL::~FURL]
    }
}

extern "C" __declspec(naked) void func_1071B820(void) {
    __asm {
        lea ecx, [ebp-0x2c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071B829(void) {
    __asm {
        lea ecx, [ebp-0x1c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071B832(void) {
    __asm {
        lea ecx, [ebp-0xc4]
        jmp dword ptr [FURL::~FURL]
    }
}

extern "C" __declspec(naked) void func_1071B849(void) {
    __asm {
        lea ecx, [ebp-0x1c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void D_1070123F(void);
extern "C" __declspec(naked) void func_1071B83E(void) {
    __asm {
        mov eax, dword ptr [ebp+0xc]
        push eax
        call D_1070123F
        pop ecx
        ret
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_10727F8C[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071B852(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc8]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_10727F8C
        jmp func_10718FFE
    }
}
