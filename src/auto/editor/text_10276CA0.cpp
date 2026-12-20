/* 1 function from 0x10276CA0 to 0x10276CAE, found by Ghidra. */
#include "common.h"

struct C_10276CA0 {
    int *v;
    int x;
    bool func_10276CA0(void);
};

bool C_10276CA0::func_10276CA0(void) {
    return x < *(int *)((char *)v + 4);
}
