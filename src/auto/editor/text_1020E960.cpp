/* 1 function from 0x1020E960 to 0x1020E96F, found by Ghidra. */
#include "common.h"

struct S_func_1020E960_this {
    int *data;
    int *func_1020E960(int i);
};

int *S_func_1020E960_this::func_1020E960(int i) {
    return data + i;
}
