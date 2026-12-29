/* 7 functions from 0x102B1560 to 0x102B15BA, found by Ghidra. */
#include "common.h"

extern "C" void D_102028F1(void);
extern "C" void D_10202D74(void);
extern "C" void D_10202B58(void);
extern "C" void D_10202DFB(void);
extern "C" void D_1020319D(void);
extern "C" void D_1020178A(void);
extern "C" __declspec(naked) void func_102B1560(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_102028F1
    }
}

extern "C" __declspec(naked) void func_102B1568(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0xc
        jmp D_10202D74
    }
}

extern "C" __declspec(naked) void func_102B1573(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x18
        jmp D_10202B58
    }
}

extern "C" __declspec(naked) void func_102B157E(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x24
        jmp D_10202DFB
    }
}

extern "C" __declspec(naked) void func_102B1589(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x30
        jmp D_1020319D
    }
}

extern "C" __declspec(naked) void func_102B1594(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x3c
        jmp D_1020178A
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F2AC0[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B159F(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F2AC0
        jmp func_102A1B4E
    }
}
