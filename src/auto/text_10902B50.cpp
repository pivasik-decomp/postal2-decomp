/* 1 function from 0x10902B50 to 0x10902B5F, found by Ghidra. */
#include "common.h"

extern "C" int func_10902B50(int a, int b) {
    if (a <= b) {
        b = a;
    }
    return b;
}
