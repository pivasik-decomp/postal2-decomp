/* 1 function from 0x11114480 to 0x1111448F, found by Ghidra. */
#include "common.h"

#pragma optimize("y", off)
struct S_func_11114480_this {
    int *data;
    int *func_11114480(int i);
};

int *S_func_11114480_this::func_11114480(int i) {
    return data + i;
}
