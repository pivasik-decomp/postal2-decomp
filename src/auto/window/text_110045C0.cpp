/* 1 function from 0x110045C0 to 0x110045CF, found by Ghidra. */
#include "common.h"

int func_110045C0(int a, int b) {
    if (a <= b) {
        b = a;
    }
    return b;
}
