/* 2 functions from 0x11044C50 to 0x11044C74, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };

extern "C" __declspec(naked) void func_11044C50(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x18]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_1103DB0C(int);
extern "C" int D_11061C20;
extern "C" void func_1103DB22();

extern "C" __declspec(naked) void func_11044C59(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x1c]
        xor ecx,eax
        call func_1103DB0C
        mov eax, offset D_11061C20
        jmp func_1103DB22
    }
}
