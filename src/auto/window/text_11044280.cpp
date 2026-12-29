/* 2 functions from 0x11044280 to 0x110442A4, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11044280(void) {
    __asm {
        lea ecx,[ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105E1B4;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11044289(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x28]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105E1B4
        jmp func_1103DB22
    }
}
