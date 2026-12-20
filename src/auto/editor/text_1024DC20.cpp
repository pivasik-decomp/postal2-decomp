/* 1 function from 0x1024DC20 to 0x1024DC2E, found by Ghidra. */
#include "common.h"

struct C_1024DC20 {
    int *v;
    int x;
    bool func_1024DC20(void);
};

bool C_1024DC20::func_1024DC20(void) {
    return x < *(int *)((char *)v + 4);
}
