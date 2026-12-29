/* 4 functions from 0x11041960 to 0x110419AF, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11041960(void) {
    __asm {
        lea ecx,[ebp-0xf4]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1104196C(void) {
    __asm {
        lea ecx,[ebp-0xf4]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11041978(void) {
    __asm {
        mov ecx,dword ptr [ebp-0xfc]
        add ecx,0x14
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_110599D0;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11041987(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x110]
        xor ecx,eax
        call func_1103DB0C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_110599D0
        jmp func_1103DB22
    }
}
