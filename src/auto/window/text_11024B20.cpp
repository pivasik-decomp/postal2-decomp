/* 1 function from 0x11024B20 to 0x11024B37, found by Ghidra. */
#include "common.h"

int func_11024B20(int a, int b, int c) {
    if (a < b) return b;
    return a < c ? a : c;
}
