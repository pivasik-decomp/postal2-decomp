/* 2 functions from 0x1071C2F0 to 0x1071C314, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_10729A98[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071C2F9(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_10729A98
        jmp func_10718FFE
    }
}

class UNetDriver { public: __declspec(dllimport) virtual ~UNetDriver(); };
extern "C" __declspec(naked) void func_1071C2F0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UNetDriver::~UNetDriver]
    }
}
