/* 3 functions from 0x1071C2B0 to 0x1071C2DF, found by Ghidra. */
#include "common.h"

extern "C" void D_1070123F(void);
extern "C" __declspec(naked) void func_1071C2B9(void) {
    __asm {
        mov eax, dword ptr [ebp+0xc]
        push eax
        call D_1070123F
        pop ecx
        ret
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072988C[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071C2C4(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x20]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072988C
        jmp func_10718FFE
    }
}

class UNetConnection { public: __declspec(dllimport) virtual ~UNetConnection(); };
extern "C" __declspec(naked) void func_1071C2B0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x18]
        jmp dword ptr [UNetConnection::~UNetConnection]
    }
}
