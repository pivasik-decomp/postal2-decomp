/* 2 functions from 0x11045DB0 to 0x11045DD4, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11045DB0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11065398;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11045DB9(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11065398
        jmp func_1103DB22
    }
}
