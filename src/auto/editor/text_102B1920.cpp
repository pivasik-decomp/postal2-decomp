/* 3 functions from 0x102B1920 to 0x102B1959, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102B1920(void) {
    __asm {
        lea ecx, [ebp-0x6c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void D_10201F28(void);
extern "C" __declspec(naked) void func_102B1929(void) {
    __asm {
        lea ecx, [ebp-0x6c]
        jmp D_10201F28
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F2B7C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B1931(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xac]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F2B7C
        jmp func_102A1B4E
    }
}
