/* 4 functions from 0x11045290 to 0x110452CA, found by Ghidra. */
#include "common.h"

extern "C" void D_1100156E();
extern "C" __declspec(naked) void func_11045290() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_1100156E
    }
}

extern "C" void D_1100141A();
extern "C" __declspec(naked) void func_110452A1() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,0fch
        jmp D_1100141A
    }
}

class FPreferencesInfo { public: __declspec(dllimport) ~FPreferencesInfo(); };

extern "C" __declspec(naked) void func_11045298(void) {
    __asm {
        lea ecx,[ebp-0x3c]
        jmp dword ptr [FPreferencesInfo::~FPreferencesInfo]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11064C30;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110452AF(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x38]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11064C30
        jmp func_1103DB22
    }
}
