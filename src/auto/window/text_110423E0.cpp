/* 7 functions from 0x110423E0 to 0x11042436, found by Ghidra. */
#include "common.h"

extern "C" void D_11002991();
extern "C" __declspec(naked) void func_110423E0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,24h
        jmp D_11002991
    }
}

extern "C" void D_1100178F();
extern "C" __declspec(naked) void func_110423EB() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_1100178F
    }
}

extern "C" void D_11001E6F();
extern "C" __declspec(naked) void func_110423FF() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,54h
        jmp D_11001E6F
    }
}

extern "C" void D_1100240F();
extern "C" __declspec(naked) void func_1104240A() {
    __asm {
        lea ecx,[ebp-24h]
        jmp D_1100240F
    }
}

class FString { public: __declspec(dllimport) ~FString(); };
class FArray { public: __declspec(dllimport) ~FArray(); };

extern "C" __declspec(naked) void func_110423F3(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x48
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11042412(void) {
    __asm {
        lea ecx,[ebp-0x24]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105F174;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_1104241B(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x28]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105F174
        jmp func_1103DB22
    }
}
