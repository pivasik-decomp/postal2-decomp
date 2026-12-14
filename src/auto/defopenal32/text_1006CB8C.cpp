/* 5 functions from 0x1006CB8C to 0x1006CC7A, found by Ghidra. */
#include "common.h"

struct S_1006CBAC {
    u32 pad;
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
};

u32 func_1006CBAC(u8 *arg0, u32 arg1, u32 arg2, u32 *arg3) {
    u32 ret = 1;
    if ((*(u32 *)(arg0 + 4) & 6) != 0) {
        *arg3 = arg1;
        ret = 3;
    }
    return ret;
}
