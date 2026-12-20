/* 1 function from 0x1102F940 to 0x1102F94F, found by Ghidra. */
#include "common.h"

struct S_func_1102F940_this {
    int *data;
    int *func_1102F940(int i);
};

int *S_func_1102F940_this::func_1102F940(int i) {
    return data + i;
}
