/* 3 functions from 0x1091E140 to 0x1091E192, found by Ghidra. */
#include "common.h"

extern "C" void D_1090136B();

extern "C" __declspec(naked) void func_1091E140(void) {
    __asm {
        lea ecx,[ebp-0x454]
        jmp D_1090136B
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10929248;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091E16A(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x468]
        xor ecx,eax
        call func_1091B068
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10929248
        jmp func_1091B07E
    }
}
