/* 5 functions from 0x102B49A0 to 0x102B49E0, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" void D_10201AB9(void);
extern "C" void D_10202BBC(void);
extern "C" __declspec(naked) void func_102B49A9(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B49B2(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        add ecx, 0x28
        jmp D_10201AB9
    }
}

extern "C" __declspec(naked) void func_102B49BD(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        jmp D_10202BBC
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F8840[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B49C5(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F8840
        jmp func_102A1B4E
    }
}
