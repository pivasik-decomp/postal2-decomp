/* 3 functions from 0x1091D560 to 0x1091D58F, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" void D_1090121C();

extern "C" __declspec(naked) void func_1091D560(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        add ecx,0x4
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091D56C(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp D_1090121C
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_1092A350;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091D574(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_1092A350
        jmp func_1091B07E
    }
}
