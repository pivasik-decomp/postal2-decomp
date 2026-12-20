/* 1 function from 0x11024990 to 0x110249A2, found by Ghidra. */
#include "common.h"

struct C_11024990 {
    int pad0;
    int **pp;
    int idx;
    int func_11024990(void);
};

int C_11024990::func_11024990(void) {
    int *p = **(int ***)((char *)this + 4);
    int n = *(int *)((char *)this + 8);
    return (int)(p + n * 10 + 2);
}
