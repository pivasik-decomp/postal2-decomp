/* 1 function from 0x11024B00 to 0x11024B17, found by Ghidra. */
#include "common.h"

int func_11024B00(int a, int b, int c) {
    if (a < b) return b;
    return a < c ? a : c;
}
