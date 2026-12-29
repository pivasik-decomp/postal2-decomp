/* 2 functions from 0x10188CD0 to 0x10188CF4, found by Ghidra. */
#include "common.h"

extern "C" void __fastcall func_1017CD7B(int);
extern "C" char D_10192090[];
extern "C" void func_1017D1A3(void);
extern "C" __declspec(naked) void func_10188CD9(void) {
    __asm {
        mov edx, dword ptr [esp+0x8]
        lea eax, [edx+0xc]
        mov ecx, dword ptr [edx-0x14]
        xor ecx, eax
        call func_1017CD7B
        mov eax, offset D_10192090
        jmp func_1017D1A3
    }
}

class AAIController { public: __declspec(dllimport) virtual ~AAIController(); };
extern "C" __declspec(naked) void func_10188CD0(void) {
    __asm {
        mov ecx, dword ptr [ebp-0x10]
        jmp dword ptr [AAIController::~AAIController]
    }
}
