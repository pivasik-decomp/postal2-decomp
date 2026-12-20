/* 1 function from 0x102307E0 to 0x102307EF, found by Ghidra. */
#include "common.h"

struct S_func_102307E0_this {
    int *data;
    int *func_102307E0(int i);
};

int *S_func_102307E0_this::func_102307E0(int i) {
    return data + i;
}
