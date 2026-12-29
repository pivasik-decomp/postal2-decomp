/* 4 functions from 0x11046B70 to 0x11046BA6, found by Ghidra. */
#include "common.h"

extern "C" void D_11001898();
extern "C" __declspec(naked) void func_11046B70() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11001898
    }
}

extern "C" void D_11001082();
extern "C" __declspec(naked) void func_11046B78() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,40h
        jmp D_11001082
    }
}

extern "C" void D_110022ED();
extern "C" __declspec(naked) void func_11046B83() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_110022ED
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11063228;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11046B8B(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11063228
        jmp func_1103DB22
    }
}
