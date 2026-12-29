/* 4 functions from 0x11047680 to 0x110476CC, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11047680(void) {
    __asm {
        lea ecx,[ebp-0x824]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1104768C(void) {
    __asm {
        lea ecx,[ebp-0x844]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11047698(void) {
    __asm {
        lea ecx,[ebp-0x838]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11063898;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110476A4(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x848]
        xor ecx,eax
        call func_1103DB0C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11063898
        jmp func_1103DB22
    }
}
