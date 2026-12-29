/* 3 functions from 0x102ABD10 to 0x102ABD42, found by Ghidra. */
#include "common.h"

extern "C" void D_10201717(void);
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102ABD10(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        add ecx, 0x84
        jmp D_10201717
    }
}

extern "C" __declspec(naked) void func_102ABD1E(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E8D08[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102ABD27(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x18]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E8D08
        jmp func_102A1B4E
    }
}
