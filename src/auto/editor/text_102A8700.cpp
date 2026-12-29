/* 2 functions from 0x102A8700 to 0x102A8723, found by Ghidra. */
#include "common.h"

extern "C" void D_10203189(void);
extern "C" __declspec(naked) void func_102A8700(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp D_10203189
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E31CC[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A8708(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x18]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E31CC
        jmp func_102A1B4E
    }
}
