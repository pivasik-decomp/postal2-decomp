/* 1 function from 0x1024DF20 to 0x1024DF2F, found by Ghidra. */
#include "common.h"

struct S_func_1024DF20_this {
    int *data;
    int *func_1024DF20(int i);
};

int *S_func_1024DF20_this::func_1024DF20(int i) {
    return data + i;
}
