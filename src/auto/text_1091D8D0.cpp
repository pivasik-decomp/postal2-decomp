/* 6 functions from 0x1091D8D0 to 0x1091D922, found by Ghidra. */
#include "common.h"

extern "C" void D_10901005();
extern "C" void D_109013A2();
class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_1091D8D0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        jmp D_10901005
    }
}

extern "C" __declspec(naked) void func_1091D8D8(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        add ecx,0x4
        jmp D_109013A2
    }
}

extern "C" __declspec(naked) void func_1091D8E3(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        add ecx,0x18
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091D8EF(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        add ecx,0x24
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091D8FB(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        add ecx,0x30
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_109298C0;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091D907(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x24]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_109298C0
        jmp func_1091B07E
    }
}
