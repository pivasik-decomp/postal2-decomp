/* 1 function from 0x1102E4B0 to 0x1102E4C0, found by Ghidra. */
#include "common.h"

struct C {
    int x;
    C *func_1102E4B0(int *src);
};
C *C::func_1102E4B0(int *src) {
    *(int*)this = *src;
    return this;
}
