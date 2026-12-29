/* 6 functions from 0x11041EE0 to 0x11041F39, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11041EFA(void) {
    __asm {
        lea ecx,[ebp-0x28]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11041F03(void) {
    __asm {
        lea ecx,[ebp-0x1c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11041F0C(void) {
    __asm {
        lea ecx,[ebp-0x40]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11041F15(void) {
    __asm {
        lea ecx,[ebp-0x34]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105C7B8;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11041F1E(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x44]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105C7B8
        jmp func_1103DB22
    }
}
