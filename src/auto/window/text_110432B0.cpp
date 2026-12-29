/* 5 functions from 0x110432B0 to 0x110432EF, found by Ghidra. */
#include "common.h"

extern "C" void D_11001F69();
extern "C" __declspec(naked) void func_110432B0() {
    __asm {
        lea ecx,[ebp-34h]
        jmp D_11001F69
    }
}

extern "C" void D_11002991();
extern "C" __declspec(naked) void func_110432B8() {
    __asm {
        mov ecx,dword ptr [ebp-20h]
        add ecx,24h
        jmp D_11002991
    }
}

extern "C" void D_1100178F();
extern "C" __declspec(naked) void func_110432C3() {
    __asm {
        mov ecx,dword ptr [ebp-20h]
        jmp D_1100178F
    }
}

class FArray { public: __declspec(dllimport) ~FArray(); };

extern "C" __declspec(naked) void func_110432CB(void) {
    __asm {
        lea ecx,[ebp-0x34]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_110608FC;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110432D4(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x38]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_110608FC
        jmp func_1103DB22
    }
}
