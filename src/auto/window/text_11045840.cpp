/* 4 functions from 0x11045840 to 0x11045879, found by Ghidra. */
#include "common.h"

extern "C" void D_110022ED();
extern "C" __declspec(naked) void func_11045840() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_110022ED
    }
}

extern "C" void D_1100295A();
extern "C" __declspec(naked) void func_11045848() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,3ch
        jmp D_1100295A
    }
}

extern "C" void D_110010C8();
extern "C" __declspec(naked) void func_11045853() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,48h
        jmp D_110010C8
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11061D34;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_1104585E(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11061D34
        jmp func_1103DB22
    }
}
