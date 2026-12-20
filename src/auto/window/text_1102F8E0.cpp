/* 1 function from 0x1102F8E0 to 0x1102F8EF, found by Ghidra. */
#include "common.h"

struct S_func_1102F8E0_this {
    int *data;
    int *func_1102F8E0(int i);
};

int *S_func_1102F8E0_this::func_1102F8E0(int i) {
    return data + i;
}
