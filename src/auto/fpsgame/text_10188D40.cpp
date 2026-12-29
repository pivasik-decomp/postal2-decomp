/* 3 functions from 0x10188D40 to 0x10188D73, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_101921E4[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_10188D58(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_101921E4
        jmp func_1017D1A3
    }
}

class AActor { public: __declspec(dllimport) virtual ~AActor(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
extern "C" __declspec(naked) void func_10188D40(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [AActor::~AActor]
    }
}

extern "C" __declspec(naked) void func_10188D49(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        add ecx, 0x26c
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}
