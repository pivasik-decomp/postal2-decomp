/* 5 functions from 0x1091DFD0 to 0x1091E01A, found by Ghidra. */
#include "common.h"

extern "C" void D_109011FE();
extern "C" void D_109011A9();

extern "C" __declspec(naked) void func_1091DFD0(void) {
    __asm {
        mov eax,dword ptr [ebp-0x34]
        push eax
        call D_109011FE
        pop ecx
        ret
    }
}

extern "C" __declspec(naked) void func_1091DFDB(void) {
    __asm {
        mov eax,dword ptr [ebp-0x24]
        push eax
        call D_109011FE
        pop ecx
        ret
    }
}

extern "C" __declspec(naked) void func_1091DFE6(void) {
    __asm {
        lea ecx,[ebp-0x290]
        jmp D_109011A9
    }
}

extern "C" __declspec(naked) void func_1091DFF1(void) {
    __asm {
        mov eax,dword ptr [ebp-0x2c]
        push eax
        call D_109011FE
        pop ecx
        ret
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10927B40;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091DFFC(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x294]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10927B40
        jmp func_1091B07E
    }
}
