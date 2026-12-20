/* 1 function from 0x11012BD0 to 0x11012BDF, found by Ghidra. */
#include "common.h"

struct S_func_11012BD0_this {
    int *data;
    int *func_11012BD0(int i);
};

int *S_func_11012BD0_this::func_11012BD0(int i) {
    return data + i;
}
