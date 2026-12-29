/* 2 functions from 0x10188740 to 0x10188764, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_101921B0[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_10188749(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_101921B0
        jmp func_1017D1A3
    }
}

class AActor { public: __declspec(dllimport) virtual ~AActor(); };
extern "C" __declspec(naked) void func_10188740(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [AActor::~AActor]
    }
}
