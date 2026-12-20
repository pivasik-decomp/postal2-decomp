/* 1 function from 0x1026F3B0 to 0x1026F3BF, found by Ghidra. */
#include "common.h"

struct S_func_1026F3B0_this {
    int *data;
    int *func_1026F3B0(int i);
};

int *S_func_1026F3B0_this::func_1026F3B0(int i) {
    return data + i;
}
