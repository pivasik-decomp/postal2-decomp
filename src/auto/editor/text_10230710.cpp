/* 1 function from 0x10230710 to 0x1023071C, found by Ghidra. */
#include "common.h"
struct C_10230710 {
    u8 *field0;
    u32 field4;
    u32 func_10230710(void);
};

u32 C_10230710::func_10230710(void) {
    return ((u32 *)*(u32 *)(field0 + 0x2c))[field4];
}
