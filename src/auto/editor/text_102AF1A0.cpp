/* 5 functions from 0x102AF1A0 to 0x102AF1E3, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" void D_10202D47(void);
extern "C" void D_10201712(void);
extern "C" __declspec(naked) void func_102AF1A0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AF1A9(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x4
        jmp D_10202D47
    }
}

extern "C" __declspec(naked) void func_102AF1B4(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102AF1BD(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x1c
        jmp D_10201712
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EF774[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AF1C8(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EF774
        jmp func_102A1B4E
    }
}
