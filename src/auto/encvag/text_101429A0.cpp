/* 7 functions from 0x101429A0 to 0x10142B0E, found by Ghidra. */
#include "common.h"

u32 func_10142A40(u8 *arg0, u32 arg1, u32 arg2, u32 *arg3) {
    u32 ret = 1;
    if ((*(u32 *)(arg0 + 4) & 6) != 0) {
        *arg3 = arg1;
        ret = 3;
    }
    return ret;
}
