/* 1 function from 0x10295230 to 0x1029523F, found by Ghidra. */
#include "common.h"

struct S_func_10295230_this {
    int *data;
    int *func_10295230(int i);
};

int *S_func_10295230_this::func_10295230(int i) {
    return data + i;
}
