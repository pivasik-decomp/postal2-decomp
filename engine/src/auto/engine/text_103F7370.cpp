/* 5 functions from 0x103F7370 to 0x103F76EC, found by Ghidra. */
// #include "common.h" // omitted for repacked unit

// --- repacked from Worker 4 Wave 9 (0x103F7570) ---
struct W9_F7570_F16 { unsigned int a, b, c, d; };
struct W9_F7570_FMat64 { W9_F7570_F16 m[4]; ~W9_F7570_FMat64(); };
struct W9_F7570_S12 { unsigned int d[3]; W9_F7570_S12(const W9_F7570_S12&); ~W9_F7570_S12(); };
class Obj_103F7570 {
public:
    int i04, i08, i0c, i10;
    W9_F7570_FMat64 m14;
    W9_F7570_FMat64 m54;
    W9_F7570_S12 s94;
    int ia0, ia4;
    virtual ~Obj_103F7570();
};
Obj_103F7570* w9_emit_103F7570(const Obj_103F7570& o) { return new Obj_103F7570(o); }

// --- repacked from Worker 4 Wave 44 (0x103F7370) ---
struct W44_M_103F7370 {
    int a, b, c;
    W44_M_103F7370(const W44_M_103F7370& o);
    ~W44_M_103F7370();
};
struct W44_D_103F7370 {
    W44_M_103F7370 m;
    int d0, d1, d2;
    W44_D_103F7370(const W44_D_103F7370& o);
    virtual ~W44_D_103F7370();
};
W44_D_103F7370::W44_D_103F7370(const W44_D_103F7370& o) : m(o.m), d0(o.d0), d1(o.d1), d2(o.d2) {}
