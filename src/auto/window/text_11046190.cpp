/* 4 functions from 0x11046190 to 0x110461C3, found by Ghidra. */
#include "common.h"

extern "C" void D_11001942();
extern "C" __declspec(naked) void func_11046190() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        jmp D_11001942
    }
}

extern "C" void D_11001D98();
extern "C" __declspec(naked) void func_11046198() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        jmp D_11001D98
    }
}

extern "C" void D_110022ED();
extern "C" __declspec(naked) void func_110461A0() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        jmp D_110022ED
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11063D88;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110461A8(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11063D88
        jmp func_1103DB22
    }
}
