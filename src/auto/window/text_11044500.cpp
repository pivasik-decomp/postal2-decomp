/* 1 function from 0x11044500 to 0x1104451B, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105D97C;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11044500(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105D97C
        jmp func_1103DB22
    }
}
