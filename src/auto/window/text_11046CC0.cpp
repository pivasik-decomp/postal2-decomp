/* 3 functions from 0x11046CC0 to 0x11046CF2, found by Ghidra. */
#include "common.h"

extern "C" void D_11001B95();
extern "C" __declspec(naked) void func_11046CC0() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_11001B95
    }
}

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11046CC8(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x9c
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11062B88;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11046CD7(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x14]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11062B88
        jmp func_1103DB22
    }
}
