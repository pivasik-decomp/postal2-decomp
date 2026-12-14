/* 1 function from 0x10704CA0 to 0x10704CA7, found by Ghidra. */
#include "common.h"
struct C_10704CA0 {
    char pad0[0x278];
    int unk278;
    int func_10704CA0(void);
};


int C_10704CA0::func_10704CA0(void) {
    return (int)&unk278;
}
