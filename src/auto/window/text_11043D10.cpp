/* 2 functions from 0x11043D10 to 0x11043D34, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11043D10(void) {
    __asm {
        lea ecx,[ebp-0x28]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105E974;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11043D19(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x2c]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105E974
        jmp func_1103DB22
    }
}
