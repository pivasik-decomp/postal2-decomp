/* 1 function from 0x1024DC40 to 0x1024DC4E, found by Ghidra. */
#include "common.h"

struct C_1024DC40 {
    int *v;
    int x;
    bool func_1024DC40(void);
};

bool C_1024DC40::func_1024DC40(void) {
    return x < *(int *)((char *)v + 4);
}
