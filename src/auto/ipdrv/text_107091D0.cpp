/* 1 function from 0x107091D0 to 0x107091E5, found by Ghidra. */
#include "common.h"

extern "C" void func_107091D0(u8 *a, u8 *b) {
    u8 t = *a;
    *a = *b;
    *b = t;
}
