/* 4 functions from 0x11047300 to 0x11047336, found by Ghidra. */
#include "common.h"

extern "C" void D_11001898();
extern "C" __declspec(naked) void func_11047300() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11001898
    }
}

extern "C" void D_11001082();
extern "C" __declspec(naked) void func_11047308() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,40h
        jmp D_11001082
    }
}

extern "C" void D_110022ED();
extern "C" __declspec(naked) void func_11047313() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_110022ED
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_110631E4;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_1104731B(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_110631E4
        jmp func_1103DB22
    }
}
