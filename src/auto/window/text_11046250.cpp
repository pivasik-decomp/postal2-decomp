/* 6 functions from 0x11046250 to 0x1104629D, found by Ghidra. */
#include "common.h"

extern "C" void D_110013DE();
extern "C" __declspec(naked) void func_11046250() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_110013DE
    }
}

extern "C" void D_11001898();
extern "C" __declspec(naked) void func_11046267() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11001898
    }
}

extern "C" void D_11001082();
extern "C" __declspec(naked) void func_1104626F() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,40h
        jmp D_11001082
    }
}

extern "C" void D_110022ED();
extern "C" __declspec(naked) void func_1104627A() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_110022ED
    }
}

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11046258(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x2a8
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11063254;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11046282(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11063254
        jmp func_1103DB22
    }
}
