/* 1 function from 0x102306B0 to 0x102306BC, found by Ghidra. */
#include "common.h"
struct C_102306B0 {
    u8 *field0;
    u32 field4;
    u32 func_102306B0(void);
};

u32 C_102306B0::func_102306B0(void) {
    return ((u32 *)*(u32 *)(field0 + 0x2c))[field4];
}
