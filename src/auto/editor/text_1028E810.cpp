/* 1 function from 0x1028E810 to 0x1028E827, found by Ghidra. */
#include "common.h"

int func_1028E810(u8 *a, u8 *b) { return *(int *)(a + 0xf0) - *(int *)(b + 0xf0); }
