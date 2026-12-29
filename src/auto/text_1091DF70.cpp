/* 2 functions from 0x1091DF70 to 0x1091DF94, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_1091DF70(void) {
    __asm {
        lea ecx,[ebp-0x54]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10929D04;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091DF79(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x68]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10929D04
        jmp func_1091B07E
    }
}
