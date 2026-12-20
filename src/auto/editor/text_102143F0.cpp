/* 1 function from 0x102143F0 to 0x10214407, found by Ghidra. */
#include "common.h"

int func_102143F0(int a, int b, int c) {
    if (a < b) return b;
    return a < c ? a : c;
}
