/* 5 functions from 0x10068D00 to 0x10068ECA, found by Ghidra. */
#include "common.h"

extern "C" __declspec(naked) void func_10068DF8(void) {
    __asm {
        fxch st(1)
        fstp st(0)
        ret
    }
}

extern "C" __declspec(naked) void func_10068E06(void) {
    __asm {
        fstp st(0)
        fldz
        ret
    }
}
