/* 1 function from 0x11012B90 to 0x11012B9F, found by Ghidra. */
#include "common.h"

struct S_func_11012B90_this {
    int *data;
    int *func_11012B90(int i);
};

int *S_func_11012B90_this::func_11012B90(int i) {
    return data + i;
}
