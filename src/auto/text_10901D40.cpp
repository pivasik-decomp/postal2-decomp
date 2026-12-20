/* 1 function from 0x10901D40 to 0x10901D4F, found by Ghidra. */
#include "common.h"

struct C_109012E9 {
    void D_109012E9(void);
};
extern C_109012E9 D_1092BF28;

#pragma optimize("", off)
void func_10901D40(void) {
    D_1092BF28.D_109012E9();
}
#pragma optimize("", on)
