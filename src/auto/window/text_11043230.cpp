/* 4 functions from 0x11043230 to 0x11043266, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11043230(void) {
    __asm {
        lea ecx,[ebp+0x8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11043239(void) {
    __asm {
        lea ecx,[ebp-0x2c]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11043242(void) {
    __asm {
        lea ecx,[ebp-0x38]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1106052C;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_1104324B(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x3c]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1106052C
        jmp func_1103DB22
    }
}
