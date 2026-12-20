/* 1 function from 0x1024DF40 to 0x1024DF4F, found by Ghidra. */
#include "common.h"

struct S_func_1024DF40_this {
    int *data;
    int *func_1024DF40(int i);
};

int *S_func_1024DF40_this::func_1024DF40(int i) {
    return data + i;
}
