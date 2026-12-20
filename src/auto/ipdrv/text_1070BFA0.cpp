/* 1 function from 0x1070BFA0 to 0x1070BFAF, found by Ghidra. */
#include "common.h"

struct S_func_1070BFA0_this {
    int *data;
    int *func_1070BFA0(int i);
};

int *S_func_1070BFA0_this::func_1070BFA0(int i) {
    return data + i;
}
