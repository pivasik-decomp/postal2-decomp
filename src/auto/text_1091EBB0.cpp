/* 4 functions from 0x1091EBB0 to 0x1091EBEB, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" void D_10901186();

extern "C" __declspec(naked) void func_1091EBB0(void) {
    __asm {
        lea ecx,[ebp-0x64]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091EBB9(void) {
    __asm {
        lea ecx,[ebp-0x84]
        jmp D_10901186
    }
}

extern "C" __declspec(naked) void func_1091EBC4(void) {
    __asm {
        lea ecx,[ebp-0x70]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10929C60;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091EBCD(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x88]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10929C60
        jmp func_1091B07E
    }
}
