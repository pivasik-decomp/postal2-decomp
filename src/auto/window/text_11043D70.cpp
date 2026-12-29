/* 3 functions from 0x11043D70 to 0x11043D9D, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11043D70(void) {
    __asm {
        lea ecx,[ebp-0x30]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11043D79(void) {
    __asm {
        lea ecx,[ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105FCEC;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11043D82(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x34]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105FCEC
        jmp func_1103DB22
    }
}
