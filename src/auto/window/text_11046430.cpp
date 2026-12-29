/* 6 functions from 0x11046430 to 0x1104647E, found by Ghidra. */
#include "common.h"

extern "C" void D_110022ED();
extern "C" __declspec(naked) void func_11046430() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_110022ED
    }
}

extern "C" void D_1100295A();
extern "C" __declspec(naked) void func_11046438() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,3ch
        jmp D_1100295A
    }
}

extern "C" void D_110010C8();
extern "C" __declspec(naked) void func_11046443() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        add ecx,48h
        jmp D_110010C8
    }
}

class FString { public: __declspec(dllimport) ~FString(); };
class FArray { public: __declspec(dllimport) ~FArray(); };

extern "C" __declspec(naked) void func_1104644E(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x54
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1104645A(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11061BC4;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11046463(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11061BC4
        jmp func_1103DB22
    }
}
