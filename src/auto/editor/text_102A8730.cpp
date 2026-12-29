/* 8 functions from 0x102A8730 to 0x102A8789, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102A8730(void) {
    __asm {
        lea ecx, [ebp-0x34]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A8739(void) {
    __asm {
        lea ecx, [ebp-0x28]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A8742(void) {
    __asm {
        lea ecx, [ebp-0x1c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A8753(void) {
    __asm {
        lea ecx, [ebp-0x34]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A875C(void) {
    __asm {
        lea ecx, [ebp-0x28]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A8765(void) {
    __asm {
        lea ecx, [ebp-0x1c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void D_10201C2B(void);
extern "C" __declspec(naked) void func_102A874B(void) {
    __asm {
        lea ecx, [ebp-0x38]
        jmp D_10201C2B
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E2F64[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A876E(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x38]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E2F64
        jmp func_102A1B4E
    }
}
