/* 1 function from 0x10276D20 to 0x10276D2F, found by Ghidra. */
#include "common.h"

struct S_func_10276D20_this {
    int *data;
    int *func_10276D20(int i);
};

int *S_func_10276D20_this::func_10276D20(int i) {
    return data + i;
}
