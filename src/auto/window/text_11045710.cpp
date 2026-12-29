/* 5 functions from 0x11045710 to 0x11045753, found by Ghidra. */
#include "common.h"

extern "C" void D_11001C26();
extern "C" __declspec(naked) void func_11045710() {
    __asm {
        mov ecx,dword ptr [ebp-18h]
        jmp D_11001C26
    }
}

extern "C" void D_11002513();
extern "C" __declspec(naked) void func_11045718() {
    __asm {
        mov ecx,dword ptr [ebp-18h]
        add ecx,0d4h
        jmp D_11002513
    }
}

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11045726(void) {
    __asm {
        lea ecx,[ebp-0x34]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1104572F(void) {
    __asm {
        lea ecx,[ebp-0x28]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_110644B4;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11045738(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x38]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_110644B4
        jmp func_1103DB22
    }
}
