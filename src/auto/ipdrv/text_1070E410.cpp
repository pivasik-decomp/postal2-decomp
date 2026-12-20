/* 1 function from 0x1070E410 to 0x1070E41F, found by Ghidra. */
#include "common.h"

struct S_func_1070E410_this {
    int *data;
    int *func_1070E410(int i);
};

int *S_func_1070E410_this::func_1070E410(int i) {
    return data + i;
}
