/* 1 function from 0x10901D20 to 0x10901D2F, found by Ghidra. */
#include "common.h"

struct C_10901537 {
    void D_10901537(void);
};
extern C_10901537 D_1092BF40;

#pragma optimize("", off)
void func_10901D20(void) {
    D_1092BF40.D_10901537();
}
#pragma optimize("", on)
