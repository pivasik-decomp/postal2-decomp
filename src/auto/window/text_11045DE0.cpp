/* 2 functions from 0x11045DE0 to 0x11045E04, found by Ghidra. */
#include "common.h"

class USubsystem { public: virtual __declspec(dllimport) ~USubsystem(); };

extern "C" __declspec(naked) void func_11045DE0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [USubsystem::~USubsystem]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11065428;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11045DE9(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11065428
        jmp func_1103DB22
    }
}
