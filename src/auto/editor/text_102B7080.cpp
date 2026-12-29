/* 1 function from 0x102B7080 to 0x102B708A, found by Ghidra. */
#include "common.h"

extern "C" char D_10343050[];
extern "C" void D_1020205E(void);
extern "C" __declspec(naked) void func_102B7080(void) {
    __asm {
        mov ecx, offset D_10343050
        jmp D_1020205E
    }
}
