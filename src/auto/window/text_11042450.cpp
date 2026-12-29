/* 2 functions from 0x11042450 to 0x11042473, found by Ghidra. */
#include "common.h"

extern "C" void D_11001DC0();
extern "C" __declspec(naked) void func_11042450() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11001DC0
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11060968;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11042458(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11060968
        jmp func_1103DB22
    }
}
