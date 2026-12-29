/* 1 function from 0x10902B20 to 0x10902B46, found by Ghidra. */
#include "common.h"

extern "C" float func_10902B20(float x, float y) {
    return x >= y ? x : y;
}
