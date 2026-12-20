/* 1 function from 0x1070E3F0 to 0x1070E3FF, found by Ghidra. */
#include "common.h"

struct S_func_1070E3F0_this {
    int *data;
    int *func_1070E3F0(int i);
};

int *S_func_1070E3F0_this::func_1070E3F0(int i) {
    return data + i;
}
