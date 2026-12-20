/* 1 function from 0x11004D00 to 0x11004D0F, found by Ghidra. */
#include "common.h"

struct S_func_11004D00_this {
    int *data;
    int *func_11004D00(int i);
};

int *S_func_11004D00_this::func_11004D00(int i) {
    return data + i;
}
