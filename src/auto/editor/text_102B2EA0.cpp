/* 2 functions from 0x102B2EA0 to 0x102B2ED4, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102B2EA0(void) {
    __asm {
        lea ecx, [ebp-0x9bfc]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F5E14[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B2EAC(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x9c34]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F5E14
        jmp func_102A1B4E
    }
}
