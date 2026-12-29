/* 2 functions from 0x1091D810 to 0x1091D834, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };

extern "C" __declspec(naked) void func_1091D810(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_1092976C;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091D819(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0x10]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_1092976C
        jmp func_1091B07E
    }
}
