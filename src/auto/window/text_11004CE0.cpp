/* 1 function from 0x11004CE0 to 0x11004CEF, found by Ghidra. */
#include "common.h"

struct S_func_11004CE0_this {
    int *data;
    int *func_11004CE0(int i);
};

int *S_func_11004CE0_this::func_11004CE0(int i) {
    return data + i;
}
