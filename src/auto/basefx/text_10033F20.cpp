/* 2 functions from 0x10033F20 to 0x10033F44, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10027933(int);
extern "C" char D_1003B3C4[];
extern "C" void func_10027D5B(void);
extern "C" __declspec(naked) void func_10033F29(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_10027933
        mov eax, offset D_1003B3C4
        jmp func_10027D5B
    }
}

class UParticleEmitter { public: __declspec(dllimport) virtual ~UParticleEmitter(); };
extern "C" __declspec(naked) void func_10033F20(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        jmp dword ptr [UParticleEmitter::~UParticleEmitter]
    }
}
