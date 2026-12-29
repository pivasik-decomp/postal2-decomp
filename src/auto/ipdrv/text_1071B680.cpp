/* 4 functions from 0x1071B680 to 0x1071B6BA, found by Ghidra. */
#include "common.h"

extern "C" void D_1070118B(void);
extern "C" void D_1070141F(void);
extern "C" __declspec(naked) void func_1071B680(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp D_1070118B
    }
}

extern "C" __declspec(naked) void func_1071B688(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x294
        jmp D_1070141F
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_107284B8[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071B69F(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_107284B8
        jmp func_10718FFE
    }
}

class AInternetInfo { public: __declspec(dllimport) virtual ~AInternetInfo(); };
extern "C" __declspec(naked) void func_1071B696(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [AInternetInfo::~AInternetInfo]
    }
}
