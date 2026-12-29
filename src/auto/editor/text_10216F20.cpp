/* 1 function from 0x10216F20 to 0x10216F46, found by Ghidra. */
#include "common.h"

int func_10216F20(unsigned short c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}
