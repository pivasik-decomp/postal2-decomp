/* 11 functions from 0x102AA020 to 0x102AA0A1, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102AA020(void) {
    __asm {
        lea ecx, [ebp+0x8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AA062(void) {
    __asm {
        lea ecx, [ebp-0x28]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AA06B(void) {
    __asm {
        lea ecx, [ebp-0x28]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AA074(void) {
    __asm {
        lea ecx, [ebp-0x28]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AA07D(void) {
    __asm {
        lea ecx, [ebp-0x28]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AA029(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x18]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AA032(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x18]
        add ecx, 0xc
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AA03E(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x18]
        add ecx, 0x18
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AA04A(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x18]
        add ecx, 0x24
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AA056(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x18]
        add ecx, 0x30
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E7958[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AA086(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x2c]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E7958
        jmp func_102A1B4E
    }
}
