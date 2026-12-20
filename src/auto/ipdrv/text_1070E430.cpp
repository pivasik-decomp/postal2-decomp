/* 1 function from 0x1070E430 to 0x1070E43F, found by Ghidra. */
#include "common.h"

struct S_func_1070E430_this {
    int *data;
    int *func_1070E430(int i);
};

int *S_func_1070E430_this::func_1070E430(int i) {
    return data + i;
}
