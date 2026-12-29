/* 3 functions from 0x10188AC0 to 0x10188AF3, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_1019212C[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_10188AD8(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_1019212C
        jmp func_1017D1A3
    }
}

class AActor { public: __declspec(dllimport) virtual ~AActor(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
extern "C" __declspec(naked) void func_10188AC0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [AActor::~AActor]
    }
}

extern "C" __declspec(naked) void func_10188AC9(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x26c
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}
