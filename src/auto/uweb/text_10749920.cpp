/* 3 functions from 0x10749920 to 0x10749953, found by Ghidra. */
#include "common.h"

void func_10749920(void) {
    extern volatile unsigned int D_10751F74;
    unsigned int value=D_10751F74;
    D_10751F74=value & ~1u;
}
