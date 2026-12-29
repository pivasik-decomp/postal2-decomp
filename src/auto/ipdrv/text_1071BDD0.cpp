/* 2 functions from 0x1071BDD0 to 0x1071BDF4, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" __declspec(naked) void func_1071BDD0(void) {
    __asm {
        lea ecx, [ebp-0x34]
        jmp dword ptr [FString::~FString]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_107288EC[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071BDD9(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x38]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_107288EC
        jmp func_10718FFE
    }
}
