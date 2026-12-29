/* 7 functions from 0x11045330 to 0x11045397, found by Ghidra. */
#include "common.h"

extern "C" void D_11002A0E();
extern "C" __declspec(naked) void func_11045330() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11002A0E
    }
}

extern "C" void D_11002392();
extern "C" __declspec(naked) void func_11045338() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,3ch
        jmp D_11002392
    }
}

extern "C" void D_11001B95();
extern "C" __declspec(naked) void func_11045343() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,88h
        jmp D_11001B95
    }
}

extern "C" void D_11001B95();
extern "C" __declspec(naked) void func_11045351() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,124h
        jmp D_11001B95
    }
}

extern "C" void D_11001B95();
extern "C" __declspec(naked) void func_1104535F() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,1c0h
        jmp D_11001B95
    }
}

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_1104536D(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x25c
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11063B08;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_1104537C(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11063B08
        jmp func_1103DB22
    }
}
