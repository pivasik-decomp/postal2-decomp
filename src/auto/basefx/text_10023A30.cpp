/* 1 function from 0x10023A30 to 0x10023A37, found by Ghidra. */
#include "common.h"
struct C_10023A30 {
    char pad0[0x10];
    u32 unk10;
    u32 unk14;
    u64 func_10023A30(void);
};

u64 C_10023A30::func_10023A30(void) {
    return *(u64 *)&unk10;
}
