/* 1 function from 0x1102F920 to 0x1102F92F, found by Ghidra. */
#include "common.h"

struct S_func_1102F920_this {
    int *data;
    int *func_1102F920(int i);
};

int *S_func_1102F920_this::func_1102F920(int i) {
    return data + i;
}
