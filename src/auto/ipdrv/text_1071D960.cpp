/* 5 functions from 0x1071D960 to 0x1071D9A3, found by Ghidra. */
#include "common.h"

extern "C" void D_107015AF(void);
extern "C" void D_10701253(void);
class FArray { public: __declspec(dllimport) ~FArray(); };
extern "C" __declspec(naked) void func_1071D969(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x200
        jmp D_107015AF
    }
}

extern "C" __declspec(naked) void func_1071D977(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp D_10701253
    }
}

extern "C" __declspec(naked) void func_1071D97F(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x14]
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" void __fastcall func_10718FE8(int);
extern "C" char D_1072B96C[];
extern "C" void func_10718FFE(void);
extern "C" __declspec(naked) void func_1071D988(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_10718FE8
        mov eax, offset D_1072B96C
        jmp func_10718FFE
    }
}

class UCommandlet { public: __declspec(dllimport) virtual ~UCommandlet(); };
extern "C" __declspec(naked) void func_1071D960(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [UCommandlet::~UCommandlet]
    }
}
