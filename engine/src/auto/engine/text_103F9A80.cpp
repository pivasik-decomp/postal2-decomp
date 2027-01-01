/* text_103F9A80.cpp */
// --- repacked from Worker 4 Wave 7 (0x103F9A80) ---
struct W7_FV3_9A80 { int a, b, c; };
struct W7_FBlk16_9A80 { int a, b, c, d; };
struct W7_FMat_9A80 {
    W7_FBlk16_9A80 r0, r1, r2, r3;
    ~W7_FMat_9A80();
};
class Obj_103F9A80 {
public:
    int i_4, i_8, i_c;
    W7_FMat_9A80 m0, m1, m2, m3, m4, m5;
    W7_FV3_9A80 v_190, v_19c, v_1a8;
    int i_1b4;
    virtual ~Obj_103F9A80();
};
Obj_103F9A80* w7_mk_103F9A80(const Obj_103F9A80& O) { return new Obj_103F9A80(O); }

// --- repacked from Worker 4 Wave 13 (0x103FA1C0) ---
struct __declspec(dllimport) W13_103FA1C0_FSTR { unsigned int d[3]; W13_103FA1C0_FSTR(const W13_103FA1C0_FSTR&); ~W13_103FA1C0_FSTR(); };
struct W13_103FA1C0_S12 { unsigned int d[3]; W13_103FA1C0_S12(const W13_103FA1C0_S12&); ~W13_103FA1C0_S12(); };
struct W13_103FA1C0_O {
    int a;
    W13_103FA1C0_S12 s;
    int b, c;
    W13_103FA1C0_FSTR str;
    int d, e, f, g;
    W13_103FA1C0_O(const W13_103FA1C0_O& o) : a(o.a), s(o.s), b(o.b), c(o.c), str(o.str), d(o.d), e(o.e), f(o.f), g(o.g) {}
    ~W13_103FA1C0_O();
};
W13_103FA1C0_O w13_use_103FA1C0(const W13_103FA1C0_O& o) { return W13_103FA1C0_O(o); }

// --- repacked from Worker 4 Wave 34 (0x103F9EC0) ---
struct W34_VBase_103F9EC0 { W34_VBase_103F9EC0(const W34_VBase_103F9EC0&); virtual ~W34_VBase_103F9EC0(); };
struct __declspec(dllexport) W34_VDeriv_103F9EC0 : public W34_VBase_103F9EC0 { W34_VDeriv_103F9EC0(const W34_VDeriv_103F9EC0& o) : W34_VBase_103F9EC0(o) {} virtual ~W34_VDeriv_103F9EC0(); };

// --- repacked from Worker 4 Wave 44 (0x103F9F30) ---
struct W44_B_103F9F30 {
    char pad[0x14];
    W44_B_103F9F30(const W44_B_103F9F30& o);
    virtual ~W44_B_103F9F30();
};
struct W44_D_103F9F30 : public W44_B_103F9F30 {
    int x;
    W44_D_103F9F30(const W44_D_103F9F30& o);
    virtual ~W44_D_103F9F30();
};
W44_D_103F9F30::W44_D_103F9F30(const W44_D_103F9F30& o) : W44_B_103F9F30(o), x(o.x) {}
