/* 1 function from 0x1023D730 to 0x1023D73F, found by Ghidra. */
#include "common.h"

struct S_func_1023D730_this {
    int *data;
    int *func_1023D730(int i);
};

int *S_func_1023D730_this::func_1023D730(int i) {
    return data + i;
}
