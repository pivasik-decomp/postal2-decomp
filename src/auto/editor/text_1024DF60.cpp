/* 1 function from 0x1024DF60 to 0x1024DF6F, found by Ghidra. */
#include "common.h"

struct S_func_1024DF60_this {
    int *data;
    int *func_1024DF60(int i);
};

int *S_func_1024DF60_this::func_1024DF60(int i) {
    return data + i;
}
