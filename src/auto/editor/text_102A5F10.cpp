/* 3 functions from 0x102A5F10 to 0x102A5F3C, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" void D_10202D74(void);
extern "C" __declspec(naked) void func_102A5F10(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102A5F19(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_10202D74
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E2AF0[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A5F21(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E2AF0
        jmp func_102A1B4E
    }
}
