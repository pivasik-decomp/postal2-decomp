/* 3 functions from 0x10188D80 to 0x10188DB2, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10172FD0(void*);
extern "C" __declspec(naked) void func_10188D89(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x268
        jmp func_10172FD0
    }
}

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_10191D70[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_10188D97(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10191D70
        jmp func_1017D1A3
    }
}

class AInfo { public: __declspec(dllimport) virtual ~AInfo(); };
extern "C" __declspec(naked) void func_10188D80(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [AInfo::~AInfo]
    }
}
