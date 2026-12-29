/* 2 functions from 0x11040A60 to 0x11040A83, found by Ghidra. */
#include "common.h"

extern "C" void D_11001D98();
extern "C" __declspec(naked) void func_11040A60() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11001D98
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105A558;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11040A68(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105A558
        jmp func_1103DB22
    }
}
