/* 1 function from 0x1024DD90 to 0x1024DD9B, found by Ghidra. */
#include "common.h"
struct C__1024DD90 {
    u32 *field0;
    u32 field4;
    u32 func_1024DD90(void);
};

u32 C__1024DD90::func_1024DD90(void) {
    return *field0 + field4 * 4;
}
