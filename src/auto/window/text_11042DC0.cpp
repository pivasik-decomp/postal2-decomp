/* 2 functions from 0x11042DC0 to 0x11042DF0, found by Ghidra. */
#include "common.h"

extern "C" void D_110018E3();
extern "C" __declspec(naked) void func_11042DC0() {
    __asm {
        mov eax,dword ptr [ebp-20h]
        push eax
        call D_110018E3
        pop ecx
        ret
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105D120;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11042DCB(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x44]
        xor ecx,eax
        call func_1103DB0C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105D120
        jmp func_1103DB22
    }
}
