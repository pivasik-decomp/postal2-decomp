/* 5 functions from 0x102B4380 to 0x102B43C0, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" void D_10201AB9(void);
extern "C" void D_10202BBC(void);
extern "C" __declspec(naked) void func_102B4389(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_102B4392(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x28
        jmp D_10201AB9
    }
}

extern "C" __declspec(naked) void func_102B439D(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_10202BBC
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F888C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B43A5(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F888C
        jmp func_102A1B4E
    }
}
