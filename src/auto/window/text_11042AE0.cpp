/* 3 functions from 0x11042AE0 to 0x11042B0B, found by Ghidra. */
#include "common.h"

extern "C" void D_11001DC0();
extern "C" __declspec(naked) void func_11042AE0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11001DC0
    }
}

extern "C" void D_1100178F();
extern "C" __declspec(naked) void func_11042AE8() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_1100178F
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_110607B4;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11042AF0(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_110607B4
        jmp func_1103DB22
    }
}
