/* 6 functions from 0x102A8990 to 0x102A89D8, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102A8990(void) {
    __asm {
        lea ecx, [ebp-0x3c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A8999(void) {
    __asm {
        lea ecx, [ebp-0x54]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A89A2(void) {
    __asm {
        lea ecx, [ebp-0x48]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A89AB(void) {
    __asm {
        lea ecx, [ebp-0x48]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A89B4(void) {
    __asm {
        lea ecx, [ebp-0x54]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E5560[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A89BD(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x58]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E5560
        jmp func_102A1B4E
    }
}
