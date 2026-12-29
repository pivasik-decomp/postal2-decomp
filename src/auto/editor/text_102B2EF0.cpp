/* 3 functions from 0x102B2EF0 to 0x102B2F26, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102B2EF0(void) {
    __asm {
        lea ecx, [ebp-0xc0]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102B2EFC(void) {
    __asm {
        lea ecx, [ebp-0xb0]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F4FC8[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B2F08(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xd4]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F4FC8
        jmp func_102A1B4E
    }
}
