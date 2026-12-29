/* 7 functions from 0x11045430 to 0x11045497, found by Ghidra. */
#include "common.h"

extern "C" void D_11002A0E();
extern "C" __declspec(naked) void func_11045430() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11002A0E
    }
}

extern "C" void D_11002392();
extern "C" __declspec(naked) void func_11045438() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,3ch
        jmp D_11002392
    }
}

extern "C" void D_11001B95();
extern "C" __declspec(naked) void func_11045443() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,88h
        jmp D_11001B95
    }
}

extern "C" void D_11001B95();
extern "C" __declspec(naked) void func_11045451() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,124h
        jmp D_11001B95
    }
}

extern "C" void D_11001B95();
extern "C" __declspec(naked) void func_1104545F() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,1c0h
        jmp D_11001B95
    }
}

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_1104546D(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x25c
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11063A50;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_1104547C(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11063A50
        jmp func_1103DB22
    }
}
