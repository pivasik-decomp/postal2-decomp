/* 7 functions from 0x110453B0 to 0x11045417, found by Ghidra. */
#include "common.h"

extern "C" void D_11002A0E();
extern "C" __declspec(naked) void func_110453B0() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        jmp D_11002A0E
    }
}

extern "C" void D_11002392();
extern "C" __declspec(naked) void func_110453B8() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        add ecx,3ch
        jmp D_11002392
    }
}

extern "C" void D_11001B95();
extern "C" __declspec(naked) void func_110453C3() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        add ecx,88h
        jmp D_11001B95
    }
}

extern "C" void D_11001B95();
extern "C" __declspec(naked) void func_110453D1() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        add ecx,124h
        jmp D_11001B95
    }
}

extern "C" void D_11001B95();
extern "C" __declspec(naked) void func_110453DF() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        add ecx,1c0h
        jmp D_11001B95
    }
}

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_110453ED(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        add ecx,0x25c
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11063AAC;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110453FC(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11063AAC
        jmp func_1103DB22
    }
}
