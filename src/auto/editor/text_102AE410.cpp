/* 2 functions from 0x102AE410 to 0x102AE437, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102AE410(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        add ecx, 0x8
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EE094[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AE41C(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x18]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EE094
        jmp func_102A1B4E
    }
}
