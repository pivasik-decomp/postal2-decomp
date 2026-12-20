/* 1 function from 0x11012B10 to 0x11012B1F, found by Ghidra. */
#include "common.h"

struct S_func_11012B10_this {
    int *data;
    int *func_11012B10(int i);
};

int *S_func_11012B10_this::func_11012B10(int i) {
    return data + i;
}
