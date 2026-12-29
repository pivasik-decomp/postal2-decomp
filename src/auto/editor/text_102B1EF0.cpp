/* 8 functions from 0x102B1EF0 to 0x102B1F55, found by Ghidra. */
#include "common.h"

extern "C" void D_102020E0(void);
extern "C" void D_10201627(void);
extern "C" void D_10201352(void);
extern "C" void D_10203189(void);
extern "C" void D_10201AB4(void);
extern "C" void D_1020389B(void);
extern "C" __declspec(naked) void func_102B1EF0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_102020E0
    }
}

extern "C" __declspec(naked) void func_102B1EF8(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0xc
        jmp D_10201627
    }
}

extern "C" __declspec(naked) void func_102B1F03(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x18
        jmp D_10201352
    }
}

extern "C" __declspec(naked) void func_102B1F0E(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x24
        jmp D_10201352
    }
}

extern "C" __declspec(naked) void func_102B1F19(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x30
        jmp D_10203189
    }
}

extern "C" __declspec(naked) void func_102B1F24(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x3c
        jmp D_10201AB4
    }
}

extern "C" __declspec(naked) void func_102B1F2F(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x48
        jmp D_1020389B
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102F3EB4[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102B1F3A(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102F3EB4
        jmp func_102A1B4E
    }
}
