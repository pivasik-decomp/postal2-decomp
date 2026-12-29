/* 1 function from 0x10716310 to 0x10716327, found by Ghidra. */
#include "common.h"

extern "C" int func_10716310(int c) {
    if ((unsigned short)(c - 0x61) <= 0x19) return (unsigned short)c - 0x20;
    return (unsigned short)c;
}
