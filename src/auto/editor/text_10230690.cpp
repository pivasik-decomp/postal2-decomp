/* 1 function from 0x10230690 to 0x1023069E, found by Ghidra. */
#include "common.h"

struct C_10230690 {
    int *v;
    int x;
    bool func_10230690(void);
};

bool C_10230690::func_10230690(void) {
    return x < *(int *)((char *)v + 4);
}
