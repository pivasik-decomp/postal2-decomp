/* 2 functions from 0x1091DC30 to 0x1091DC57, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_1091DC30(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        add ecx,0x4
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_109296DC;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091DC3C(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x2c]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_109296DC
        jmp func_1091B07E
    }
}
