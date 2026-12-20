/* 1 function from 0x10214930 to 0x1021493F, found by Ghidra. */
#include "common.h"

struct S_func_10214930_this {
    int *data;
    int *func_10214930(int i);
};

int *S_func_10214930_this::func_10214930(int i) {
    return data + i;
}
