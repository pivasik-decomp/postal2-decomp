/* 2 functions from 0x1091D1F0 to 0x1091D213, found by Ghidra. */
#include "common.h"

extern "C" void D_109012CB();

extern "C" __declspec(naked) void func_1091D1F0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp D_109012CB
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10929810;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091D1F8(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10929810
        jmp func_1091B07E
    }
}
