/* 6 functions from 0x1091D3D0 to 0x1091D41E, found by Ghidra. */
#include "common.h"

extern "C" void D_10901005();
extern "C" void D_109012CB();
extern "C" void D_109013A2();
class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_1091D3D0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp D_10901005
    }
}

extern "C" __declspec(naked) void func_1091D3D8(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        jmp D_109012CB
    }
}

extern "C" __declspec(naked) void func_1091D3E0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x4
        jmp D_109013A2
    }
}

extern "C" __declspec(naked) void func_1091D3EB(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x18
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1091D3F7(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x24
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10929838;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091D403(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10929838
        jmp func_1091B07E
    }
}
