/* 1 function from 0x1100E1E0 to 0x1100E1EF, found by Ghidra. */
#include "common.h"

struct S_func_1100E1E0_this {
    int *data;
    int *func_1100E1E0(int i);
};

int *S_func_1100E1E0_this::func_1100E1E0(int i) {
    return data + i;
}
