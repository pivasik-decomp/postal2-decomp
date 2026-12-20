/* 1 function from 0x11011610 to 0x1101162F, found by Ghidra. */
#include "common.h"

struct C {
    int a, b, c, d;
    C *func_11011610(int v);
};
C *C::func_11011610(int v) {
    a = v;
    b = v;
    c = 0;
    d = 0;
    return this;
}
