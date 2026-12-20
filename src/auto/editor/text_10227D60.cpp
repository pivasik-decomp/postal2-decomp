/* 1 function from 0x10227D60 to 0x10227D6F, found by Ghidra. */
#include "common.h"

struct S_func_10227D60_this {
    int *data;
    int *func_10227D60(int i);
};

int *S_func_10227D60_this::func_10227D60(int i) {
    return data + i;
}
