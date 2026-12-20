/* 1 function from 0x10269480 to 0x1026948F, found by Ghidra. */
#include "common.h"

struct S_func_10269480_this {
    int *data;
    int *func_10269480(int i);
};

int *S_func_10269480_this::func_10269480(int i) {
    return data + i;
}
