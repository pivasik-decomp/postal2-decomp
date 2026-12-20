/* 1 function from 0x11012BB0 to 0x11012BBF, found by Ghidra. */
#include "common.h"

struct S_func_11012BB0_this {
    int *data;
    int *func_11012BB0(int i);
};

int *S_func_11012BB0_this::func_11012BB0(int i) {
    return data + i;
}
