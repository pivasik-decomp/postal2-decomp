/* 3 functions from 0x110446A0 to 0x110446CD, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_110446A0(void) {
    __asm {
        lea ecx,[ebp-0x30]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_110446A9(void) {
    __asm {
        lea ecx,[ebp-0x3c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11060338;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110446B2(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x40]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11060338
        jmp func_1103DB22
    }
}
