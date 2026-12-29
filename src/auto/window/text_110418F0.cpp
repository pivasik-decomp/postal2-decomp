/* 3 functions from 0x110418F0 to 0x1104191E, found by Ghidra. */
#include "common.h"

extern "C" void D_110018E3();
extern "C" __declspec(naked) void func_110418F0() {
    __asm {
        mov eax,dword ptr [ebp-18h]
        push eax
        call D_110018E3
        pop ecx
        ret
    }
}

extern "C" void D_11001D98();
extern "C" __declspec(naked) void func_110418FB() {
    __asm {
        mov ecx,dword ptr [ebp-18h]
        jmp D_11001D98
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105A724;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11041903(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105A724
        jmp func_1103DB22
    }
}
