/* 1 function from 0x1026F390 to 0x1026F39F, found by Ghidra. */
#include "common.h"

struct S_func_1026F390_this {
    int *data;
    int *func_1026F390(int i);
};

int *S_func_1026F390_this::func_1026F390(int i) {
    return data + i;
}
