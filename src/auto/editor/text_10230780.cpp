/* 1 function from 0x10230780 to 0x1023078F, found by Ghidra. */
#include "common.h"

struct S_func_10230780_this {
    int *data;
    int *func_10230780(int i);
};

int *S_func_10230780_this::func_10230780(int i) {
    return data + i;
}
