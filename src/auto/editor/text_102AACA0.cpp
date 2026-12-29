/* 8 functions from 0x102AACA0 to 0x102AAD1C, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102AACA0(void) {
    __asm {
        lea ecx, [ebp-0x88]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AACAC(void) {
    __asm {
        lea ecx, [ebp-0x94]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AACB8(void) {
    __asm {
        lea ecx, [ebp-0xb8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AACC4(void) {
    __asm {
        lea ecx, [ebp-0x94]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AACD0(void) {
    __asm {
        lea ecx, [ebp-0xac]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AACDC(void) {
    __asm {
        lea ecx, [ebp-0x94]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102AACE8(void) {
    __asm {
        lea ecx, [ebp-0xb8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E8930[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AACF4(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc0]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E8930
        jmp func_102A1B4E
    }
}
