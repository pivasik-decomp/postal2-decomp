/* 1 function from 0x102148E0 to 0x102148EE, found by Ghidra. */
#include "common.h"

struct C_102148E0 {
    int *v;
    int x;
    bool func_102148E0(void);
};

bool C_102148E0::func_102148E0(void) {
    return x < *(int *)((char *)v + 4);
}
