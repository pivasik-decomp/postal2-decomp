/* 1 function from 0x102307A0 to 0x102307AF, found by Ghidra. */
#include "common.h"

struct S_func_102307A0_this {
    int *data;
    int *func_102307A0(int i);
};

int *S_func_102307A0_this::func_102307A0(int i) {
    return data + i;
}
