/* 2 functions from 0x102B4B40 to 0x102B4B73, found by Ghidra. */
#include "common.h"

extern "C" void D_10202B49(void);
extern "C" __declspec(naked) void func_102B4B40(void) {
    __asm {
        lea ecx, [ebp-0x1006c]
        jmp D_10202B49
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F846C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B4B4B(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10078]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F846C
        jmp func_102A1B4E
    }
}
