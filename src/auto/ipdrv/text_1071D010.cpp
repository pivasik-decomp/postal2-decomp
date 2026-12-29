/* 3 functions from 0x1071D010 to 0x1071D03C, found by Ghidra. */
#include "common.h"

extern "C" void D_10701253(void);
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_1071D010(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_10701253
    }
}

extern "C" __declspec(naked) void func_1071D018(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072ACD4[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071D021(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072ACD4
        jmp func_10718FFE
    }
}
