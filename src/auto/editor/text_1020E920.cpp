/* 1 function from 0x1020E920 to 0x1020E92F, found by Ghidra. */
#include "common.h"

struct S_func_1020E920_this {
    int *data;
    int *func_1020E920(int i);
};

int *S_func_1020E920_this::func_1020E920(int i) {
    return data + i;
}
