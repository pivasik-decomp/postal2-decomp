/* 1 function from 0x11113CF0 to 0x11113D03, found by Ghidra. */
#include "common.h"

#pragma optimize("y", off)
extern "C" u32 func_11113CF0(int a, int b) {
    return (a - 1 + b) & ~(b - 1);
}
