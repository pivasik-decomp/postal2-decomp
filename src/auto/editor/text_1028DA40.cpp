/* 1 function from 0x1028DA40 to 0x1028DA5A, found by Ghidra. */
#include "common.h"

unsigned char func_1028DA40(unsigned short x) {
    return x < 0x100 ? x : 0x7f;
}
