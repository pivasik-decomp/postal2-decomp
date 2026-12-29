/* 2 functions from 0x1037E1D0 to 0x1037E1F4, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10372C5D(int);
extern "C" char D_103841CC[];
extern "C" void func_10373085(void);
extern "C" __declspec(naked) void func_1037E1D9(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_10372C5D
        mov eax, offset D_103841CC
        jmp func_10373085
    }
}

class UCameraEffect { public: __declspec(dllimport) virtual ~UCameraEffect(); };
extern "C" __declspec(naked) void func_1037E1D0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UCameraEffect::~UCameraEffect]
    }
}
