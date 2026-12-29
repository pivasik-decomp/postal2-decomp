/* 5 functions from 0x11043710 to 0x1104374F, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11043710(void) {
    __asm {
        lea ecx,[ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11043719(void) {
    __asm {
        lea ecx,[ebp-0x3c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11043722(void) {
    __asm {
        lea ecx,[ebp-0x30]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1104372B(void) {
    __asm {
        lea ecx,[ebp-0x48]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105DC24;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11043734(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x4c]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105DC24
        jmp func_1103DB22
    }
}
