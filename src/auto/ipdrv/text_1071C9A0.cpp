/* 5 functions from 0x1071C9A0 to 0x1071C9E3, found by Ghidra. */
#include "common.h"

extern "C" void D_10701078(void);
extern "C" void D_10701537(void);
extern "C" __declspec(naked) void func_1071C9B5(void) {
    __asm {
        lea ecx, [ebp-0x40]
        jmp D_10701078
    }
}

extern "C" __declspec(naked) void func_1071C9BD(void) {
    __asm {
        lea ecx, [ebp-0x48]
        jmp D_10701537
    }
}

class FBitReader { public: __declspec(dllimport) virtual ~FBitReader(); };
extern "C" __declspec(naked) void func_1071C9A9(void) {
    __asm {
        lea ecx, [ebp-0x98]
        jmp dword ptr [FBitReader::~FBitReader]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072A3C4[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071C9C5(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x9c]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072A3C4
        jmp func_10718FFE
    }
}
