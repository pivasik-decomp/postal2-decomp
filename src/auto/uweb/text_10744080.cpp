/* 1 function from 0x10744080 to 0x10744097, found by Ghidra. */
#include "common.h"

int func_10744080(int c) {
    if ((unsigned short)(c - 0x61) <= 0x19) return (unsigned short)c - 0x20;
    return (unsigned short)c;
}
