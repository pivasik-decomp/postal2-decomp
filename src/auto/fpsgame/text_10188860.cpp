/* 3 functions from 0x10188860 to 0x1018888C, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_101732F0(void*, int);
extern "C" __declspec(naked) void func_10188860(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp func_101732F0
    }
}

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_101920C4[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_10188871(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0xc]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_101920C4
        jmp func_1017D1A3
    }
}

class AAIController { public: __declspec(dllimport) virtual ~AAIController(); };
extern "C" __declspec(naked) void func_10188868(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [AAIController::~AAIController]
    }
}
