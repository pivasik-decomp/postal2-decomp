/* 1 function from 0x102694E0 to 0x102694EF, found by Ghidra. */
#include "common.h"

struct S_func_102694E0_this {
    int *data;
    int *func_102694E0(int i);
};

int *S_func_102694E0_this::func_102694E0(int i) {
    return data + i;
}
