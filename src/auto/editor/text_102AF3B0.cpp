/* 3 functions from 0x102AF3B0 to 0x102AF3E1, found by Ghidra. */
#include "common.h"

extern "C" void D_10202D47(void);
extern "C" void D_10201712(void);
extern "C" __declspec(naked) void func_102AF3B0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x4
        jmp D_10202D47
    }
}

extern "C" __declspec(naked) void func_102AF3BB(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x1c
        jmp D_10201712
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102EF824[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AF3C6(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102EF824
        jmp func_102A1B4E
    }
}
