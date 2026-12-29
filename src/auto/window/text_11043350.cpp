/* 1 function from 0x11043350 to 0x1104336B, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11060B40;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11043350(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x2c]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11060B40
        jmp func_1103DB22
    }
}
