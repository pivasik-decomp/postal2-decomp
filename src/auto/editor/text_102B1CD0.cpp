/* 7 functions from 0x102B1CD0 to 0x102B1D27, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" void D_10201627(void);
extern "C" void D_102020E0(void);
extern "C" void D_102018D4(void);
extern "C" __declspec(naked) void func_102B1CD0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x1c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B1CD9(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x18]
        add ecx, 0x10
        jmp D_10201627
    }
}

extern "C" __declspec(naked) void func_102B1CE4(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x1c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B1CED(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x18]
        add ecx, 0x1c
        jmp D_102020E0
    }
}

extern "C" __declspec(naked) void func_102B1CF8(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x1c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B1D01(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x18]
        add ecx, 0x28
        jmp D_102018D4
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F39F8[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B1D0C(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x24]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F39F8
        jmp func_102A1B4E
    }
}
