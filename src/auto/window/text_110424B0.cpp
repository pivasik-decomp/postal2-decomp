/* 7 functions from 0x110424B0 to 0x1104252D, found by Ghidra. */
#include "common.h"

extern "C" void D_11002991();
extern "C" __declspec(naked) void func_110424B0() {
    __asm {
        mov ecx,dword ptr [ebp-1ch]
        add ecx,24h
        jmp D_11002991
    }
}

extern "C" void D_11001A19();
extern "C" __declspec(naked) void func_110424BB() {
    __asm {
        mov ecx,dword ptr [ebp-1ch]
        jmp D_11001A19
    }
}

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_110424C3(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x1c]
        add ecx,0x74
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_110424CF(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x1c]
        add ecx,0x80
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105D850;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11042512(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x3c]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105D850
        jmp func_1103DB22
    }
}
