/* 3 functions from 0x11046F00 to 0x11046F2B, found by Ghidra. */
#include "common.h"

extern "C" void D_11001D98();
extern "C" __declspec(naked) void func_11046F00() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        jmp D_11001D98
    }
}

extern "C" void D_110022ED();
extern "C" __declspec(naked) void func_11046F08() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        jmp D_110022ED
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11061F2C;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11046F10(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11061F2C
        jmp func_1103DB22
    }
}
