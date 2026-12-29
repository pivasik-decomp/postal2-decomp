/* 4 functions from 0x11047770 to 0x110477BC, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11047770(void) {
    __asm {
        lea ecx,[ebp-0x834]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1104777C(void) {
    __asm {
        lea ecx,[ebp-0x840]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_11047788(void) {
    __asm {
        lea ecx,[ebp-0x828]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11063598;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11047794(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x844]
        xor ecx,eax
        call func_1103DB0C
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11063598
        jmp func_1103DB22
    }
}
