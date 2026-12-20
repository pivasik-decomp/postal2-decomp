/* 1 function from 0x10248460 to 0x1024846F, found by Ghidra. */
#include "common.h"

struct S_func_10248460_this {
    int *data;
    int *func_10248460(int i);
};

int *S_func_10248460_this::func_10248460(int i) {
    return data + i;
}
