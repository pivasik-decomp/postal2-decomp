/* 2 functions from 0x10033C20 to 0x10033C44, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10027933(int);
extern "C" char D_1003AD88[];
extern "C" void func_10027D5B(void);
extern "C" __declspec(naked) void func_10033C29(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_10027933
        mov eax, offset D_1003AD88
        jmp func_10027D5B
    }
}

class AEmitter { public: __declspec(dllimport) virtual ~AEmitter(); };
extern "C" __declspec(naked) void func_10033C20(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        jmp dword ptr [AEmitter::~AEmitter]
    }
}
