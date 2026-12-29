/* 2 functions from 0x1091EA00 to 0x1091EA34, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_1091EA00(void) {
    __asm {
        lea ecx,[ebp-0x2088]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10927D24;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091EA0C(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x20e4]
        xor ecx,eax
        call func_1091B068
        mov ecx,dword ptr [edx-0x8]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10927D24
        jmp func_1091B07E
    }
}
