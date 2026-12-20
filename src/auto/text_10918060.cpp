/* 1 function from 0x10918060 to 0x10918077, found by Ghidra. */
#include "common.h"

int func_10918060(int c) {
    if ((unsigned short)(c - 0x41) <= 0x19) return c + 0x20;
    return c;
}
