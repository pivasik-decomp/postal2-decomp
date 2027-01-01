/* 3 functions from 0x103FAC20 to 0x103FAD9A, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 Wave 44 (0x103FAC20) ---
struct W44_M_103FAC20 {
    int a, b, c;
    W44_M_103FAC20(const W44_M_103FAC20& o);
    ~W44_M_103FAC20();
};
struct W44_D_103FAC20 {
    W44_M_103FAC20 m;
    int d0, d1, d2;
    W44_D_103FAC20(const W44_D_103FAC20& o);
    virtual ~W44_D_103FAC20();
};
W44_D_103FAC20::W44_D_103FAC20(const W44_D_103FAC20& o) : m(o.m), d0(o.d0), d1(o.d1), d2(o.d2) {}
