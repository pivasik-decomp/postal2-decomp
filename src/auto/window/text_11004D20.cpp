/* 1 function from 0x11004D20 to 0x11004D2F, found by Ghidra. */
#include "common.h"

struct S_func_11004D20_this {
    int *data;
    int *func_11004D20(int i);
};

int *S_func_11004D20_this::func_11004D20(int i) {
    return data + i;
}
