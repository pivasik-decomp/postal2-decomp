/* 1 function from 0x10716790 to 0x107167BE, found by Ghidra. */
#include "common.h"

extern "C" u32 func_10716790(u8 *p, u8 *q) {
    if (*(u32 *)(p + 4) == *(u32 *)(q + 4) && *(u16 *)(p + 2) == *(u16 *)(q + 2) && *(u16 *)p == *(u16 *)q)
        return 1;
    return 0;
}
