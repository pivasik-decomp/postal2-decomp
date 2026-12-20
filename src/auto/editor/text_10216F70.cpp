/* 1 function from 0x10216F70 to 0x10216F87, found by Ghidra. */
#include "common.h"

int func_10216F70(int c) {
    if ((unsigned short)(c - 0x41) <= 0x19) return (unsigned short)c + 0x20;
    return (unsigned short)c;
}
