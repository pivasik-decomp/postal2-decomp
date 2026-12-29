/* 3 functions from 0x11044650 to 0x1104468F, found by Ghidra. */
#include "common.h"

extern "C" void D_11001B86();
extern "C" __declspec(naked) void func_11044650() {
    __asm {
        lea ecx,[ebp-2028h]
        jmp D_11001B86
    }
}

class FArray { public: __declspec(dllimport) ~FArray(); };

extern "C" __declspec(naked) void func_1104465B(void) {
    __asm {
        lea ecx,[ebp-0x2028]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11060A58;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11044667(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x2038]
        xor ecx,eax
        call func_1103DB0C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11060A58
        jmp func_1103DB22
    }
}
