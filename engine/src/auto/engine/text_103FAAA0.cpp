/* 3 functions from 0x103FAAA0 to 0x103FAC16, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 Wave 44 (0x103FAAA0) ---
struct W44_M_103FAAA0 {
    int a, b, c;
    W44_M_103FAAA0(const W44_M_103FAAA0& o);
    ~W44_M_103FAAA0();
};
struct W44_D_103FAAA0 {
    W44_M_103FAAA0 m;
    int d0, d1, d2, d3;
    W44_D_103FAAA0(const W44_D_103FAAA0& o);
    virtual ~W44_D_103FAAA0();
};
W44_D_103FAAA0::W44_D_103FAAA0(const W44_D_103FAAA0& o) : m(o.m), d0(o.d0), d1(o.d1), d2(o.d2), d3(o.d3) {}
