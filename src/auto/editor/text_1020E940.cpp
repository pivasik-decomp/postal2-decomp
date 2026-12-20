/* 1 function from 0x1020E940 to 0x1020E94F, found by Ghidra. */
#include "common.h"

struct S_func_1020E940_this {
    int *data;
    int *func_1020E940(int i);
};

int *S_func_1020E940_this::func_1020E940(int i) {
    return data + i;
}
