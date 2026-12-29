/* 2 functions from 0x10033DC0 to 0x10033DE4, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10027933(int);
extern "C" char D_1003B5F8[];
extern "C" void func_10027D5B(void);
extern "C" __declspec(naked) void func_10033DC9(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_10027933
        mov eax, offset D_1003B5F8
        jmp func_10027D5B
    }
}

class UParticleEmitter { public: __declspec(dllimport) virtual ~UParticleEmitter(); };
extern "C" __declspec(naked) void func_10033DC0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UParticleEmitter::~UParticleEmitter]
    }
}
