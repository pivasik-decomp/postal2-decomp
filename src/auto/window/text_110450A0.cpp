/* 4 functions from 0x110450A0 to 0x110450D6, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_110450A0(void) {
    __asm {
        lea ecx,[ebp+0x14]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_110450A9(void) {
    __asm {
        lea ecx,[ebp+0x8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_110450B2(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11065364;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110450BB(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11065364
        jmp func_1103DB22
    }
}
