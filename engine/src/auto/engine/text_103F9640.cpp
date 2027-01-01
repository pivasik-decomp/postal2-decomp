/* 6 functions from 0x103F9640 to 0x103F99CB, found by Ghidra. */
// // #include "common.h"

// --- repacked from Worker 4 Wave 13 (0x103F97B0) ---
struct __declspec(dllimport) W13_103F97B0_FA { void* Data; int ArrayNum; int ArrayMax; W13_103F97B0_FA(int InNum, int ElementSize); ~W13_103F97B0_FA(); };
struct W13_103F97B0_TAw : public W13_103F97B0_FA {
    W13_103F97B0_TAw(const W13_103F97B0_TAw& Other) : W13_103F97B0_FA(Other.ArrayNum, 2) {
        for (int i = 0; i < ArrayNum; i++) ((unsigned short*)Data)[i] = ((const unsigned short*)Other.Data)[i];
    }
    ~W13_103F97B0_TAw();
};
struct W13_103F97B0_O {
    W13_103F97B0_TAw a;
    int b, c, d;
    W13_103F97B0_O(const W13_103F97B0_O& o) : a(o.a), b(o.b), c(o.c), d(o.d) {}
    virtual ~W13_103F97B0_O();
};
W13_103F97B0_O w13_use_103F97B0(const W13_103F97B0_O& o) { return W13_103F97B0_O(o); }

// --- repacked from Worker 4 Wave 13 (0x103F9640) ---
struct W13_103F9640_TAi : public W13_103F97B0_FA {
    W13_103F9640_TAi(const W13_103F9640_TAi& Other) : W13_103F97B0_FA(Other.ArrayNum, 4) {
        for (int i = 0; i < ArrayNum; i++) ((int*)Data)[i] = ((const int*)Other.Data)[i];
    }
    ~W13_103F9640_TAi();
};
struct W13_103F9640_O {
    W13_103F9640_TAi a;
    int b, c, d;
    W13_103F9640_O(const W13_103F9640_O& o) : a(o.a), b(o.b), c(o.c), d(o.d) {}
    virtual ~W13_103F9640_O();
};
W13_103F9640_O w13_use_103F9640(const W13_103F9640_O& o) { return W13_103F9640_O(o); }

// --- repacked from Worker 4 Wave 15 (0x103F9880) ---
class __declspec(dllimport) FString {
    unsigned int d[3];
public:
    FString(const FString& o);
    ~FString();
};

struct W15_103F9880_O {
    FString s;
    int a0, a1, a2, a3, a4, a5, a6, a7;
    __declspec(dllexport) W15_103F9880_O(const W15_103F9880_O& o)
        : s(o.s), a0(o.a0), a1(o.a1), a2(o.a2), a3(o.a3),
          a4(o.a4), a5(o.a5), a6(o.a6), a7(o.a7) {}
};

// --- repacked from Worker 4 Wave 44 (0x103F9710) ---
struct W44_M_103F9710 {
    int a, b, c;
    W44_M_103F9710(const W44_M_103F9710& o);
    ~W44_M_103F9710();
};
struct W44_D_103F9710 {
    W44_M_103F9710 m;
    int d0, d1, d2;
    W44_D_103F9710(const W44_D_103F9710& o);
    virtual ~W44_D_103F9710();
};
W44_D_103F9710::W44_D_103F9710(const W44_D_103F9710& o) : m(o.m), d0(o.d0), d1(o.d1), d2(o.d2) {}
