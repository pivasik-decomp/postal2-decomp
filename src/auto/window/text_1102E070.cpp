/* 1 function from 0x1102E070 to 0x1102E080, found by Ghidra. */
#include "common.h"

struct C {
    int x;
    C *func_1102E070(int *src);
};
C *C::func_1102E070(int *src) {
    *(int*)this = *src;
    return this;
}
