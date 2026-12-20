/* 1 function from 0x110243A0 to 0x110243BF, found by Ghidra. */
#include "common.h"

struct C {
    int a, b, c, d;
    C *func_110243A0(int v);
};
C *C::func_110243A0(int v) {
    a = v;
    b = v;
    c = 0;
    d = 0;
    return this;
}
