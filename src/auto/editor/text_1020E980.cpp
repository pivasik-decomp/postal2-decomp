/* 1 function from 0x1020E980 to 0x1020E98F, found by Ghidra. */
#include "common.h"

struct S_func_1020E980_this {
    int *data;
    int *func_1020E980(int i);
};

int *S_func_1020E980_this::func_1020E980(int i) {
    return data + i;
}
