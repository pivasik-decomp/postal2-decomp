/* 3 functions from 0x1071D920 to 0x1071D94C, found by Ghidra. */
#include "common.h"

extern "C" void D_10701253(void);
extern "C" __declspec(naked) void func_1071D929(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp D_10701253
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072BFBC[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071D931(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072BFBC
        jmp func_10718FFE
    }
}

class UCommandlet { public: __declspec(dllimport) virtual ~UCommandlet(); };
extern "C" __declspec(naked) void func_1071D920(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UCommandlet::~UCommandlet]
    }
}
