/* 3 functions from 0x102A9CD0 to 0x102A9CFD, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102A9CD0(void) {
    __asm {
        lea ecx, [ebp-0x3c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A9CD9(void) {
    __asm {
        lea ecx, [ebp-0x30]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E6F8C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A9CE2(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x40]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E6F8C
        jmp func_102A1B4E
    }
}
