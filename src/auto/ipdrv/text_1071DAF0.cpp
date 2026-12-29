/* 3 functions from 0x1071DAF0 to 0x1071DB1C, found by Ghidra. */
#include "common.h"

extern "C" void D_10701253(void);
extern "C" __declspec(naked) void func_1071DAF9(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_10701253
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072B9A8[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071DB01(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072B9A8
        jmp func_10718FFE
    }
}

class UCommandlet { public: __declspec(dllimport) virtual ~UCommandlet(); };
extern "C" __declspec(naked) void func_1071DAF0(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        jmp dword ptr [UCommandlet::~UCommandlet]
    }
}
