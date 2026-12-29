/* 2 functions from 0x10188710 to 0x10188734, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_10192184[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_10188719(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10192184
        jmp func_1017D1A3
    }
}

class AActor { public: __declspec(dllimport) virtual ~AActor(); };
extern "C" __declspec(naked) void func_10188710(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [AActor::~AActor]
    }
}
