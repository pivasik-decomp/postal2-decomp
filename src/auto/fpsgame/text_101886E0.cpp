/* 2 functions from 0x101886E0 to 0x10188704, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_10191B40[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_101886E9(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10191B40
        jmp func_1017D1A3
    }
}

class AAIScript { public: __declspec(dllimport) virtual ~AAIScript(); };
extern "C" __declspec(naked) void func_101886E0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [AAIScript::~AAIScript]
    }
}
