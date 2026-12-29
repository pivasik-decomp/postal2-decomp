/* 3 functions from 0x102ABC40 to 0x102ABC72, found by Ghidra. */
#include "common.h"

extern "C" void D_10201717(void);
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_102ABC40(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        add ecx, 0x84
        jmp D_10201717
    }
}

extern "C" __declspec(naked) void func_102ABC4E(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_102A1B3E(int);
extern "C" char D_102E8D44[];
extern "C" void func_102A1B4E(void);
extern "C" __declspec(naked) void func_102ABC57(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_102A1B3E
        mov eax, offset D_102E8D44
        jmp func_102A1B4E
    }
}
