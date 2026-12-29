/* 4 functions from 0x11047D80 to 0x11047DBC, found by Ghidra. */
#include "common.h"

extern "C" void D_110018E3();
extern "C" __declspec(naked) void func_11047D80() {
    __asm {
        mov eax,dword ptr [ebp-18h]
        push eax
        call D_110018E3
        pop ecx
        ret
    }
}



extern "C" __declspec(naked) void func_11047D8B(void) {
    __asm {
        mov eax,dword ptr [ebp+0x8]
        push eax
        call D_110018E3
        pop ecx
        ret
    }
}

extern "C" __declspec(naked) void func_11047D96(void) {
    __asm {
        mov eax,dword ptr [ebp+0x8]
        push eax
        call D_110018E3
        pop ecx
        ret
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1106517C;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11047DA1(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1106517C
        jmp func_1103DB22
    }
}
