/* 1 function from 0x10216F90 to 0x10216FA7, found by Ghidra. */
#include "common.h"

int func_10216F90(int c) {
    if ((unsigned short)(c - 0x61) <= 0x19) return (unsigned short)c - 0x20;
    return (unsigned short)c;
}
