/* 4 functions from 0x102B4330 to 0x102B4368, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" void D_10201AB9(void);
extern "C" __declspec(naked) void func_102B4339(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x1c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B4342(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x18]
        add ecx, 0x28
        jmp D_10201AB9
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F8608[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B434D(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x24]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F8608
        jmp func_102A1B4E
    }
}
