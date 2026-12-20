/* 1 function from 0x1023BC70 to 0x1023BC83, found by Ghidra. */
#include "common.h"

u32 func_1023BC70(int a, int b) {
    return (a - 1 + b) & ~(b - 1);
}
