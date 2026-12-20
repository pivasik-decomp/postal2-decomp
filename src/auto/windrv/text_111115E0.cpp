/* 1 function from 0x111115E0 to 0x111115EF, found by Ghidra. */
#include "common.h"

#pragma optimize("y", off)
struct S_func_111115E0_this {
    int *data;
    int *func_111115E0(int i);
};

int *S_func_111115E0_this::func_111115E0(int i) {
    return data + i;
}
