/* 2 functions from 0x1071C870 to 0x1071C894, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_10729FC0[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071C879(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_10729FC0
        jmp func_10718FFE
    }
}

class UCommandlet { public: __declspec(dllimport) virtual ~UCommandlet(); };
extern "C" __declspec(naked) void func_1071C870(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UCommandlet::~UCommandlet]
    }
}
