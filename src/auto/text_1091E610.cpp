/* 2 functions from 0x1091E610 to 0x1091E634, found by Ghidra. */
#include "common.h"

class FWindowsBitmap { public: __declspec(dllimport) ~FWindowsBitmap(); };

extern "C" __declspec(naked) void func_1091E610(void) {
    __asm {
        lea ecx,[ebp-0x1c]
        jmp dword ptr [FWindowsBitmap::~FWindowsBitmap]
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10927824;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091E619(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10927824
        jmp func_1091B07E
    }
}
