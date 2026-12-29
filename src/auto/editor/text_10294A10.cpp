/* 1 function from 0x10294A10 to 0x10294A87, found by Ghidra. */
#include "common.h"

struct Base {
    int d[0x52];
};

struct Derived {
    Base base;
    int a, b, c, d, e, f, g;
    char h0, h1;
    short pad;
    int i, j;
    Derived* func_10294A10(const Base& src, int _a, int _b, int _c, int _d, int _g, int _e, int _f);
};

Derived* Derived::func_10294A10(const Base& src, int _a, int _b, int _c, int _d, int _g, int _e, int _f) {
    base = src;
    a = _a;
    b = _b;
    c = _c;
    d = _d;
    e = _e;
    f = _f;
    g = _g;
    h0 = 0;
    h1 = 0;
    i = 0;
    j = -1;
    return this;
}
