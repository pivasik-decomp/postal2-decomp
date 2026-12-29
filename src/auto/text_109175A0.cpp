/* 1 function from 0x109175A0 to 0x109175BA, found by Ghidra. */
#include "common.h"

extern "C" unsigned char func_109175A0(unsigned short x) {
    return x < 0x100 ? x : 0x7f;
}
