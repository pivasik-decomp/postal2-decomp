/* 1 function from 0x1024DC60 to 0x1024DC6E, found by Ghidra. */
#include "common.h"

struct C_1024DC60 {
    int *v;
    int x;
    bool func_1024DC60(void);
};

bool C_1024DC60::func_1024DC60(void) {
    return x < *(int *)((char *)v + 4);
}
