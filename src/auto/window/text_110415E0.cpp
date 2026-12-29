/* 2 functions from 0x110415E0 to 0x11041611, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_110415E0(void) {
    __asm {
        lea ecx,[ebp-0x64]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105A068;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110415E9(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x88]
        xor ecx,eax
        call func_1103DB0C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105A068
        jmp func_1103DB22
    }
}
