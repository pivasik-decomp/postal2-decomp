/* 1 function from 0x1024E0E0 to 0x1024E0EF, found by Ghidra. */
#include "common.h"

struct S_func_1024E0E0_this {
    int *data;
    int *func_1024E0E0(int i);
};

int *S_func_1024E0E0_this::func_1024E0E0(int i) {
    return data + i;
}
