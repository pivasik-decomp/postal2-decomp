/* 3 functions from 0x110459A0 to 0x110459CE, found by Ghidra. */
#include "common.h"

extern "C" void D_11001898();
extern "C" __declspec(naked) void func_110459A0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11001898
    }
}

extern "C" void D_11001082();
extern "C" __declspec(naked) void func_110459A8() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,40h
        jmp D_11001082
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11062DC0;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110459B3(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11062DC0
        jmp func_1103DB22
    }
}
