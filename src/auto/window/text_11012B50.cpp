/* 1 function from 0x11012B50 to 0x11012B5F, found by Ghidra. */
#include "common.h"

struct S_func_11012B50_this {
    int *data;
    int *func_11012B50(int i);
};

int *S_func_11012B50_this::func_11012B50(int i) {
    return data + i;
}
