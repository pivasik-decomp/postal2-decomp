/* 1 function from 0x1020DC20 to 0x1020DC30, found by Ghidra. */
#include "common.h"

struct C {
    int x;
    C *func_1020DC20(int *src);
};
C *C::func_1020DC20(int *src) {
    *(int*)this = *src;
    return this;
}
