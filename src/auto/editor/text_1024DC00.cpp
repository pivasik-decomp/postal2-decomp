/* 1 function from 0x1024DC00 to 0x1024DC0E, found by Ghidra. */
#include "common.h"

struct C_1024DC00 {
    int *v;
    int x;
    bool func_1024DC00(void);
};

bool C_1024DC00::func_1024DC00(void) {
    return x < *(int *)((char *)v + 4);
}
