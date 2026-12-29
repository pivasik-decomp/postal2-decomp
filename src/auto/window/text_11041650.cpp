/* 1 function from 0x11041650 to 0x11041675, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11059D34;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11041650(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x30]
        xor ecx,eax
        call func_1103DB0C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11059D34
        jmp func_1103DB22
    }
}
