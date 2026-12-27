/* 1 function from 0x10906000 to 0x1090600F, found by Ghidra. */
#include "common.h"

struct S_func_10906000_this {
    int *data;
    int *func_10906000(int i);
};

int *S_func_10906000_this::func_10906000(int i) {
    return data + i;
}
