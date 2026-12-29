/* 2 functions from 0x10749820 to 0x10749843, found by Ghidra. */
#include "common.h"

extern "C" void D_10741078();
extern "C" __declspec(naked) void func_10749820() {
    __asm {
        lea ecx,[ebp-1ch]
        jmp D_10741078
    }
}
