/* 2 functions from 0x1091D720 to 0x1091D744, found by Ghidra. */
#include "common.h"

class FArray { public: __declspec(dllimport) ~FArray(); };

extern "C" __declspec(naked) void func_1091D720(void) {
    __asm {
        mov ecx,dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_1091B068(int);
extern "C" int D_10927534;
extern "C" void func_1091B07E();

extern "C" __declspec(naked) void func_1091D729(void) {
    __asm {
        mov edx,dword ptr [esp+0x8]
        lea eax,[edx+0xc]
        mov ecx,dword ptr [edx-0xc]
        xor ecx,eax
        call func_1091B068
        mov eax, offset D_10927534
        jmp func_1091B07E
    }
}
