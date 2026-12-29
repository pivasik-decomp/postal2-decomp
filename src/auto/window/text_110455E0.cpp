/* 3 functions from 0x110455E0 to 0x1104560B, found by Ghidra. */
#include "common.h"

extern "C" void D_1100156E();
extern "C" __declspec(naked) void func_110455E0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_1100156E
    }
}

extern "C" void D_11001DC0();

extern "C" __declspec(naked) void func_110455E8(void) {
    __asm {
        mov ecx,dword ptr [ebp+0x14]
        jmp D_11001DC0
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_110647F8;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110455F0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_110647F8
        jmp func_1103DB22
    }
}
