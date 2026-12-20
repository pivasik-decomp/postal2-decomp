/* 1 function from 0x10230A90 to 0x10230AB6, found by Ghidra. */
#include "common.h"

u32 func_10230A90(u8 *p, u32 v) {
    if (p[0x268] == v && (p[0x2bc] & 0x28) == 0)
        return 1;
    return 0;
}
