/* 3 functions from 0x11042230 to 0x1104225D, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11042230(void) {
    __asm {
        lea ecx,[ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11042239(void) {
    __asm {
        lea ecx,[ebp-0x18]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11060FAC;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11042242(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x24]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11060FAC
        jmp func_1103DB22
    }
}
