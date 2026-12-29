/* 8 functions from 0x1071CF50 to 0x1071CFBF, found by Ghidra. */
#include "common.h"

class FString { public: __declspec(dllimport) ~FString(); };
extern "C" void D_10701253(void);
extern "C" void D_107015AF(void);
extern "C" __declspec(naked) void func_1071CF59(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x210
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071CF68(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x21c
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071CF77(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x228
        jmp dword ptr [FString::~FString]
    }
}

extern "C" __declspec(naked) void func_1071CF86(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp D_10701253
    }
}

extern "C" __declspec(naked) void func_1071CF8E(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x578
        jmp D_107015AF
    }
}

extern "C" __declspec(naked) void func_1071CF9C(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp D_10701253
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072B674[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071CFA4(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x10]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072B674
        jmp func_10718FFE
    }
}

class UCommandlet { public: __declspec(dllimport) virtual ~UCommandlet(); };
extern "C" __declspec(naked) void func_1071CF50(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UCommandlet::~UCommandlet]
    }
}
