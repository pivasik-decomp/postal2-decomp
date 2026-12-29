/* 1 function from 0x10716710 to 0x10716734, found by Ghidra. */
#include "common.h"

extern "C" u32 func_10716710(u8 *p, u8 *q) {
    if (*(u32 *)(p + 4) == *(u32 *)(q + 4) && *(u16 *)p == *(u16 *)q)
        return 1;
    return 0;
}
