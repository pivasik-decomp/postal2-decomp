/* 1 function from 0x102203C0 to 0x102203DF, found by Ghidra. */
#include "common.h"

struct C {
    int a, b, c, d;
    C *func_102203C0(int v);
};
C *C::func_102203C0(int v) {
    a = v;
    b = v;
    c = 0;
    d = 0;
    return this;
}
