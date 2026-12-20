/* 1 function from 0x10276CE0 to 0x10276CEB, found by Ghidra. */
#include "common.h"
struct C__10276CE0 {
    u32 *field0;
    u32 field4;
    u32 func_10276CE0(void);
};

u32 C__10276CE0::func_10276CE0(void) {
    return *field0 + field4 * 4;
}
