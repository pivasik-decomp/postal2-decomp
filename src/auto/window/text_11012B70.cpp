/* 1 function from 0x11012B70 to 0x11012B7F, found by Ghidra. */
#include "common.h"

struct S_func_11012B70_this {
    int *data;
    int *func_11012B70(int i);
};

int *S_func_11012B70_this::func_11012B70(int i) {
    return data + i;
}
