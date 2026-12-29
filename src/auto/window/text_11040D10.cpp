/* 2 functions from 0x11040D10 to 0x11040D41, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11040D10(void) {
    __asm {
        lea ecx,[ebp+0x8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105962C;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11040D19(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x23c]
        xor ecx,eax
        call func_1103DB0C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105962C
        jmp func_1103DB22
    }
}
