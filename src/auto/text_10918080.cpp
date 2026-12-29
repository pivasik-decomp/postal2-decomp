/* 1 function from 0x10918080 to 0x10918097, found by Ghidra. */
#include "common.h"

extern "C" int func_10918080(int c) {
    if ((unsigned short)(c - 0x61) <= 0x19) return (unsigned short)c - 0x20;
    return (unsigned short)c;
}
