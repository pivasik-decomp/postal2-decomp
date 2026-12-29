/* 2 functions from 0x102B2D40 to 0x102B2D74, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_102B2D40(void) {
    __asm {
        lea ecx, [ebp-0x469c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F544C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B2D4C(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x47b0]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F544C
        jmp func_102A1B4E
    }
}
