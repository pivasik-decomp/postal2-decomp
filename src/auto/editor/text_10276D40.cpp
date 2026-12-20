/* 1 function from 0x10276D40 to 0x10276D4F, found by Ghidra. */
#include "common.h"

struct S_func_10276D40_this {
    int *data;
    int *func_10276D40(int i);
};

int *S_func_10276D40_this::func_10276D40(int i) {
    return data + i;
}
