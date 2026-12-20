/* 1 function from 0x10219540 to 0x1021954E, found by Ghidra. */
#include "common.h"

struct C_10219540 {
    int *v;
    int x;
    bool func_10219540(void);
};

bool C_10219540::func_10219540(void) {
    return x < *(int *)((char *)v + 4);
}
