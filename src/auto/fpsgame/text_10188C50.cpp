/* 4 functions from 0x10188C50 to 0x10188C92, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_10191E84[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_10188C77(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10191E84
        jmp func_1017D1A3
    }
}

class APawn { public: __declspec(dllimport) virtual ~APawn(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
extern "C" __declspec(naked) void func_10188C50(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [APawn::~APawn]
    }
}

extern "C" __declspec(naked) void func_10188C59(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x480
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}

extern "C" __declspec(naked) void func_10188C68(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x54c
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}
