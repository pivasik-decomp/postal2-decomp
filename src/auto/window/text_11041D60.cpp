/* 2 functions from 0x11041D60 to 0x11041D84, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_11041D60(void) {
    __asm {
        lea ecx,[ebp+0x8]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_1105A888;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11041D69(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_1105A888
        jmp func_1103DB22
    }
}
