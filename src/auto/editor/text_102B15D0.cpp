/* 4 functions from 0x102B15D0 to 0x102B160C, found by Ghidra. */
#include "common.h"

extern "C" void D_10203459(void);
extern "C" void D_10202D74(void);
extern "C" void D_102027ED(void);
extern "C" __declspec(naked) void func_102B15D0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x4
        jmp D_10203459
    }
}

extern "C" __declspec(naked) void func_102B15DB(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x10
        jmp D_10202D74
    }
}

extern "C" __declspec(naked) void func_102B15E6(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x1c
        jmp D_102027ED
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F2688[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B15F1(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F2688
        jmp func_102A1B4E
    }
}
