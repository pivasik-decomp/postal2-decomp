/* 3 functions from 0x11047020 to 0x1104704B, found by Ghidra. */
#include "common.h"

extern "C" void D_11001D98();
extern "C" __declspec(naked) void func_11047020() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        jmp D_11001D98
    }
}

extern "C" void D_110022ED();
extern "C" __declspec(naked) void func_11047028() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        jmp D_110022ED
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11063E30;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11047030(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11063E30
        jmp func_1103DB22
    }
}
