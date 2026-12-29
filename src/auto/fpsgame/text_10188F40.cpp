/* 3 functions from 0x10188F40 to 0x10188F73, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_10191DE0[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_10188F58(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x8]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10191DE0
        jmp func_1017D1A3
    }
}

class APawn { public: __declspec(dllimport) virtual ~APawn(); };
class FStringNoInit { public: __declspec(dllimport) ~FStringNoInit(); };
extern "C" __declspec(naked) void func_10188F40(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        jmp dword ptr [APawn::~APawn]
    }
}

extern "C" __declspec(naked) void func_10188F49(void) {
    __asm {
        mov ecx, dword ptr [ebp+0x8]
        add ecx, 0x480
        jmp dword ptr [FStringNoInit::~FStringNoInit]
    }
}
