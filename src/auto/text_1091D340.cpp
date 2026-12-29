/* 2 functions from 0x1091D340 to 0x1091D363, found by Ghidra. */
#include "common.h"

extern "C" void D_10901276();

extern "C" __declspec(naked) void func_1091D340(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp D_10901276
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10929458;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091D348(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10929458
        jmp func_1091B07E
    }
}
