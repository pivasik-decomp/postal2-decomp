/* 3 functions from 0x102B4070 to 0x102B409E, found by Ghidra. */
#include "common.h"

extern "C" void D_10202D74(void);
extern "C" void D_10203189(void);
extern "C" __declspec(naked) void func_102B4070(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp D_10202D74
    }
}

extern "C" __declspec(naked) void func_102B4078(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        add ecx, 0xc
        jmp D_10203189
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F802C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B4083(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x18]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F802C
        jmp func_102A1B4E
    }
}
