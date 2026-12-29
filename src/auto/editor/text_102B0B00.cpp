/* 2 functions from 0x102B0B00 to 0x102B0B26, found by Ghidra. */
#include "common.h"

extern "C" void D_10203981(void);
extern "C" __declspec(naked) void func_102B0B00(void) {
    __asm {
        mov eax, dword ptr [ebp-0x18]
        push eax
        call D_10203981
        pop ecx
        ret
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F23C4[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B0B0B(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x20]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F23C4
        jmp func_102A1B4E
    }
}
