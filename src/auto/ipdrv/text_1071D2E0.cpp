/* 11 functions from 0x1071D2E0 to 0x1071D355, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1071D2E0(void) {
    __asm {
        lea ecx, [ebp-0x7c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D2E9(void) {
    __asm {
        lea ecx, [ebp-0x70]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D2F2(void) {
    __asm {
        lea ecx, [ebp-0x64]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D2FB(void) {
    __asm {
        lea ecx, [ebp-0x28]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D304(void) {
    __asm {
        lea ecx, [ebp-0x4c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D30D(void) {
    __asm {
        lea ecx, [ebp-0x58]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D316(void) {
    __asm {
        lea ecx, [ebp-0x34]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D31F(void) {
    __asm {
        lea ecx, [ebp-0x40]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D328(void) {
    __asm {
        lea ecx, [ebp-0x40]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071D331(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072B1AC[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071D33A(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x80]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072B1AC
        jmp func_10718FFE
    }
}
