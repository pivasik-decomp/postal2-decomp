/* 1 function from 0x10712040 to 0x1071205F, found by Ghidra. */
#include "common.h"

struct C {
    int a, b, c, d;
    C *func_10712040(int v);
};
C *C::func_10712040(int v) {
    a = v;
    b = v;
    c = 0;
    d = 0;
    return this;
}
