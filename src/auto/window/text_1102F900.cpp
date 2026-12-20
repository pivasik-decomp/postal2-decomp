/* 1 function from 0x1102F900 to 0x1102F90F, found by Ghidra. */
#include "common.h"

struct S_func_1102F900_this {
    int *data;
    int *func_1102F900(int i);
};

int *S_func_1102F900_this::func_1102F900(int i) {
    return data + i;
}
