/* 4 functions from 0x102A97A0 to 0x102A97EB, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102A97A0(void) {
    __asm {
        lea ecx, [ebp-0x2074]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_102A97B7(void) {
    __asm {
        lea ecx, [ebp-0x205c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void D_10201753(void);
extern "C" __declspec(naked) void func_102A97AC(void) {
    __asm {
        lea ecx, [ebp-0x2068]
        jmp D_10201753
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E684C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A97C3(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x207c]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E684C
        jmp func_102A1B4E
    }
}
