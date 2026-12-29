/* 116 functions from 0x102A1338 to 0x102A1B4D, found by Ghidra. */
#include "common.h"

extern "C" __declspec(noreturn) void __cdecl func_102A28D4(void);
#pragma optimize("s",on)
#pragma optimize("y",off)
int func_102A1AC1(int** p) {
 if(**p != 0xe06d7363) return 0;
 func_102A28D4();
}
#pragma optimize("",on)

extern "C" unsigned D_1030A120;
extern "C" void func_102A1DC1(void);
extern "C" __declspec(naked) void __fastcall func_102A1B3E(unsigned cookie) {
    __asm {
        cmp ecx, dword ptr [D_1030A120]
        jne short fail
        rep ret
    fail:
        jmp func_102A1DC1
    }
}

extern "C" int (__cdecl * const _imp___purecall)(void);
#pragma optimize("y", on)
extern "C" int __cdecl func_102A1B38(void) { return _imp___purecall(); }
#pragma optimize("", on)
