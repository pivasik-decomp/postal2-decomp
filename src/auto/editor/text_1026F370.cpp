/* 1 function from 0x1026F370 to 0x1026F37F, found by Ghidra. */
#include "common.h"

struct S_func_1026F370_this {
    int *data;
    int *func_1026F370(int i);
};

int *S_func_1026F370_this::func_1026F370(int i) {
    return data + i;
}
