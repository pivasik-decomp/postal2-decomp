/* 6 functions from 0x11043380 to 0x110433C7, found by Ghidra. */
#include "common.h"

extern "C" void D_11001F69();
extern "C" __declspec(naked) void func_11043380() {
    __asm {
        lea ecx,[ebp-3ch]
        jmp D_11001F69
    }
}

extern "C" void D_11001F69();
extern "C" __declspec(naked) void func_11043388() {
    __asm {
        lea ecx,[ebp-3ch]
        jmp D_11001F69
    }
}

extern "C" void D_11002991();
extern "C" __declspec(naked) void func_11043390() {
    __asm {
        mov ecx,dword ptr [ebp-28h]
        add ecx,24h
        jmp D_11002991
    }
}

extern "C" void D_1100178F();
extern "C" __declspec(naked) void func_1104339B() {
    __asm {
        mov ecx,dword ptr [ebp-28h]
        jmp D_1100178F
    }
}

class FArray { public: __declspec(dllimport) ~FArray(); };

extern "C" __declspec(naked) void func_110433A3(void) {
    __asm {
        lea ecx,[ebp-0x3c]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1106039C;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110433AC(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x40]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1106039C
        jmp func_1103DB22
    }
}
