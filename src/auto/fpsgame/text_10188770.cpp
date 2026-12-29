/* 2 functions from 0x10188770 to 0x10188794, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_10191D3C[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_10188779(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10191D3C
        jmp func_1017D1A3
    }
}

class AInfo { public: __declspec(dllimport) virtual ~AInfo(); };
extern "C" __declspec(naked) void func_10188770(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [AInfo::~AInfo]
    }
}
