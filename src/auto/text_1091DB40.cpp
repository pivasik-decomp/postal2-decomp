/* 2 functions from 0x1091DB40 to 0x1091DB67, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_1091DB40(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x4
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10927630;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091DB4C(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10927630
        jmp func_1091B07E
    }
}
