/* 2 functions from 0x102AB960 to 0x102AB986, found by Ghidra. */
#include "common.h"

extern "C" void D_10202D74(void);
extern "C" __declspec(naked) void func_102AB960(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x4
        jmp D_10202D74
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E8B48[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102AB96B(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E8B48
        jmp func_102A1B4E
    }
}
