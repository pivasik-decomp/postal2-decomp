/* 2 functions from 0x102AE7D0 to 0x102AE7F4, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102AE7D0(void) {
    __asm {
        lea ecx, [ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EC6A0[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AE7D9(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x28]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EC6A0
        jmp func_102A1B4E
    }
}
