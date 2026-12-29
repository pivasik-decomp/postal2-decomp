/* 3 functions from 0x102A8C60 to 0x102A8C8C, found by Ghidra. */
#include "common.h"

extern "C" void D_10201753(void);
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102A8C60(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_10201753
    }
}

extern "C" __declspec(naked) void func_102A8C68(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E586C[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102A8C71(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E586C
        jmp func_102A1B4E
    }
}
