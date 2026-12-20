/* 1 function from 0x11004D40 to 0x11004D4F, found by Ghidra. */
#include "common.h"

struct S_func_11004D40_this {
    int *data;
    int *func_11004D40(int i);
};

int *S_func_11004D40_this::func_11004D40(int i) {
    return data + i;
}
