/* 4 functions from 0x1091E310 to 0x1091E353, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_1091E310(void) {
    __asm {
        lea ecx,[ebp-0x20]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091E319(void) {
    __asm {
        lea ecx,[ebp-0x84]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091E325(void) {
    __asm {
        lea ecx,[ebp-0x78]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10927A20;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091E32E(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x7c]
        xor ecx,eax
        call func_1091B068
        mov ecx,dword ptr [edx-0x4]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10927A20
        jmp func_1091B07E
    }
}
