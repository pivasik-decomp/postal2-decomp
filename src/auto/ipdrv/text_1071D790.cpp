/* 11 functions from 0x1071D790 to 0x1071D80D, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1071D790(void) {
    __asm {
        lea ecx, [ebp-0x2c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D7A1(void) {
    __asm {
        lea ecx, [ebp-0x20]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D7AA(void) {
    __asm {
        lea ecx, [ebp-0x68]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D7B3(void) {
    __asm {
        lea ecx, [ebp-0x58]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D7BC(void) {
    __asm {
        lea ecx, [ebp-0x80]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D7C5(void) {
    __asm {
        lea ecx, [ebp-0x8c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D7D1(void) {
    __asm {
        lea ecx, [ebp-0x74]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D7DA(void) {
    __asm {
        lea ecx, [ebp-0x98]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D7E6(void) {
    __asm {
        lea ecx, [ebp-0x3c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void D_107014B0(void);
extern "C" __declspec(naked) void func_1071D799(void) {
    __asm {
        lea ecx, [ebp-0x4c]
        jmp D_107014B0
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072B30C[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071D7EF(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x9c]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072B30C
        jmp func_10718FFE
    }
}
