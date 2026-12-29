/* 2 functions from 0x11047420 to 0x11047443, found by Ghidra. */
#include "common.h"

extern "C" void D_110022ED();
extern "C" __declspec(naked) void func_11047420() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_110022ED
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1106286C;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11047428(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1106286C
        jmp func_1103DB22
    }
}
