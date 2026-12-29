/* 2 functions from 0x101CB426 to 0x101CB43B, found by Ghidra. */
#include "common.h"

extern "C" unsigned D_101E5018;
extern "C" void func_101CBA6F(void);
extern "C" __declspec(naked) void __fastcall func_101CB42C(unsigned cookie) {
    __asm {
        cmp ecx, dword ptr [D_101E5018]
        jne short fail
        rep ret
    fail:
        jmp func_101CBA6F
    }
}

// Batch 22 Stream 1 (purecall): 6B ff 25 import thunk
extern "C" {
    extern void (__cdecl* const _imp___purecall)(void);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl func_101CB426(void) { _imp___purecall(); }
}
#pragma optimize("", on)
