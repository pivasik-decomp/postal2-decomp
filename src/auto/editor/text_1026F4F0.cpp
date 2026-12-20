/* 1 function from 0x1026F4F0 to 0x1026F4FF, found by Ghidra. */
#include "common.h"

struct S_func_1026F4F0_this {
    int *data;
    int *func_1026F4F0(int i);
};

int *S_func_1026F4F0_this::func_1026F4F0(int i) {
    return data + i;
}
