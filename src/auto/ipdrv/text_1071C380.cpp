/* 2 functions from 0x1071C380 to 0x1071C3A4, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_10729A68[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071C389(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_10729A68
        jmp func_10718FFE
    }
}

class UNetConnection { public: __declspec(dllimport) virtual ~UNetConnection(); };
extern "C" __declspec(naked) void func_1071C380(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UNetConnection::~UNetConnection]
    }
}
