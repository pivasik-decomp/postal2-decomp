/* 1 function from 0x11012B30 to 0x11012B3F, found by Ghidra. */
#include "common.h"

struct S_func_11012B30_this {
    int *data;
    int *func_11012B30(int i);
};

int *S_func_11012B30_this::func_11012B30(int i) {
    return data + i;
}
