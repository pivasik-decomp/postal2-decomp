/* 2 functions from 0x11045120 to 0x11045154, found by Ghidra. */
#include "common.h"

class USubsystem { public: virtual __declspec(dllimport) ~USubsystem(); };

extern "C" __declspec(naked) void func_11045120(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x220]
        jmp dword ptr [USubsystem::~USubsystem]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1106549C;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_1104512C(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x228]
        xor ecx,eax
        call func_1103DB0C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1106549C
        jmp func_1103DB22
    }
}
