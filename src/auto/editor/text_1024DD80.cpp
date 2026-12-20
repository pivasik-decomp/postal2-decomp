/* 1 function from 0x1024DD80 to 0x1024DD8B, found by Ghidra. */
#include "common.h"
struct C__1024DD80 {
    u32 *field0;
    u32 field4;
    u32 func_1024DD80(void);
};

u32 C__1024DD80::func_1024DD80(void) {
    return *field0 + field4 * 4;
}
