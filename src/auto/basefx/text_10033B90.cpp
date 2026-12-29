/* 3 functions from 0x10033B90 to 0x10033BBC, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10022310(void*, int);
extern "C" __declspec(naked) void func_10033B90(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp func_10022310
    }
}

extern "C" void __fastcall func_10027933(int);
extern "C" char D_1003B0A4[];
extern "C" void func_10027D5B(void);
extern "C" __declspec(naked) void func_10033BA1(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_10027933
        mov eax, offset D_1003B0A4
        jmp func_10027D5B
    }
}

class AEmitter { public: __declspec(dllimport) virtual ~AEmitter(); };
extern "C" __declspec(naked) void func_10033B98(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [AEmitter::~AEmitter]
    }
}
