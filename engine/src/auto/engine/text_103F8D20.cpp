/* 8 functions from 0x103F8D20 to 0x103F9214, found by Ghidra. */
// #include "common.h"

// --- repacked from Worker 4 Wave 13 (0x103F8D20) ---
struct __declspec(dllimport) W13_103F8D20_FA { void* Data; int ArrayNum; int ArrayMax; W13_103F8D20_FA(int InNum, int ElementSize); ~W13_103F8D20_FA(); };
struct W13_103F8D20_TAInt : public W13_103F8D20_FA {
    W13_103F8D20_TAInt(const W13_103F8D20_TAInt& Other) : W13_103F8D20_FA(Other.ArrayNum, 4) {
        for (int i = 0; i < ArrayNum; i++) ((int*)Data)[i] = ((const int*)Other.Data)[i];
    }
    ~W13_103F8D20_TAInt();
};
struct W13_103F8D20_S12 { unsigned int d[3]; W13_103F8D20_S12(const W13_103F8D20_S12&); ~W13_103F8D20_S12(); };
struct W13_103F8D20_O {
    int h;
    W13_103F8D20_TAInt a;
    int b0,b1,b2;
    W13_103F8D20_S12 s;
    int t;
    W13_103F8D20_O(const W13_103F8D20_O& o) : h(o.h), a(o.a), b0(o.b0),b1(o.b1),b2(o.b2), s(o.s), t(o.t) {}
    ~W13_103F8D20_O();
};
W13_103F8D20_O w13_use_103F8D20(const W13_103F8D20_O& o) { return W13_103F8D20_O(o); }
