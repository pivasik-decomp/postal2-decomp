/* 2 functions from 0x11043040 to 0x1104306E, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11043040(void) {
    __asm {
        lea ecx,[ebp-0x38]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105EBD4;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11043049(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x54]
        xor ecx,eax
        call func_1103DB0C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105EBD4
        jmp func_1103DB22
    }
}
