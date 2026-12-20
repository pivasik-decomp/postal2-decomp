/* 1 function from 0x11012AF0 to 0x11012AFF, found by Ghidra. */
#include "common.h"

struct S_func_11012AF0_this {
    int *data;
    int *func_11012AF0(int i);
};

int *S_func_11012AF0_this::func_11012AF0(int i) {
    return data + i;
}
