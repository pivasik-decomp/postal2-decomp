/* 10 functions from 0x11046020 to 0x110460A6, found by Ghidra. */
#include "common.h"

extern "C" void D_11002A0E();
extern "C" __declspec(naked) void func_11046020() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        jmp D_11002A0E
    }
}

extern "C" void D_11002392();
extern "C" __declspec(naked) void func_11046028() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        add ecx,3ch
        jmp D_11002392
    }
}

extern "C" void D_11001B95();
extern "C" __declspec(naked) void func_11046033() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        add ecx,88h
        jmp D_11001B95
    }
}

extern "C" void D_11001B95();
extern "C" __declspec(naked) void func_11046041() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        add ecx,124h
        jmp D_11001B95
    }
}

extern "C" void D_11001B95();
extern "C" __declspec(naked) void func_1104604F() {
    __asm {
        mov ecx,dword ptr [ebp-14h]
        add ecx,1c0h
        jmp D_11001B95
    }
}

extern "C" void D_11001D98();
extern "C" __declspec(naked) void func_1104607B() {
    __asm {
        mov ecx,dword ptr [ebp-18h]
        jmp D_11001D98
    }
}

extern "C" void D_110022ED();
extern "C" __declspec(naked) void func_11046083() {
    __asm {
        mov ecx,dword ptr [ebp-18h]
        jmp D_110022ED
    }
}

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_1104605D(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        add ecx,0x25c
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1104606C(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        add ecx,0x268
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_110639D8;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_1104608B(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x18]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_110639D8
        jmp func_1103DB22
    }
}
