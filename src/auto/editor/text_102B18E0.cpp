/* 2 functions from 0x102B18E0 to 0x102B1913, found by Ghidra. */
#include "common.h"

extern "C" void D_1020250E(void);
extern "C" __declspec(naked) void func_102B18E0(void) {
    __asm {
        lea ecx, [ebp-0x1c4]
        jmp D_1020250E
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F2D18[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B18EB(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x200]
        xor ecx, eax
        call func_102A1B3E
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F2D18
        jmp func_102A1B4E
    }
}
