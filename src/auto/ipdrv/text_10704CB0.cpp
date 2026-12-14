/* 1 function from 0x10704CB0 to 0x10704CB7, found by Ghidra. */
#include "common.h"
struct C_10704CB0 {
    char pad0[0x26C];
    int unk26C;
    int func_10704CB0(void);
};


int C_10704CB0::func_10704CB0(void) {
    return (int)&unk26C;
}
