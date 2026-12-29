/* 2 functions from 0x1091D1C0 to 0x1091D1E4, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };

extern "C" __declspec(naked) void func_1091D1C0(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_109293F8;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091D1C9(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x28]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_109293F8
        jmp func_1091B07E
    }
}
