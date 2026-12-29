/* 3 functions from 0x11046330 to 0x1104635F, found by Ghidra. */
#include "common.h"

extern "C" void D_110022ED();
extern "C" __declspec(naked) void func_11046330() {
    __asm {
        mov ecx,dword ptr [ebp-10h]
        jmp D_110022ED
    }
}

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11046338(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        add ecx,0x74
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1106263C;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11046344(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1106263C
        jmp func_1103DB22
    }
}
