/* 1 function from 0x10230720 to 0x1023072B, found by Ghidra. */
#include "common.h"
struct C_10230720 {
    u32 *field0;
    u32 field4;
    u32 func_10230720(void);
};

u32 C_10230720::func_10230720(void) {
    return *field0 + field4 * 4;
}
