/* 3 functions from 0x11040A20 to 0x11040A50, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11040A20(void) {
    __asm {
        lea ecx,[ebp+0x1c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11040A29(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x14
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11059970;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11040A35(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11059970
        jmp func_1103DB22
    }
}
