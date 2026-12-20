/* 1 function from 0x1102F880 to 0x1102F88F, found by Ghidra. */
#include "common.h"

struct S_func_1102F880_this {
    int *data;
    int *func_1102F880(int i);
};

int *S_func_1102F880_this::func_1102F880(int i) {
    return data + i;
}
