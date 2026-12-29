/* 2 functions from 0x110445F0 to 0x11044614, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_110445F0(void) {
    __asm {
        lea ecx,[ebp-0x24]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_110604C8;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_110445F9(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x28]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_110604C8
        jmp func_1103DB22
    }
}
