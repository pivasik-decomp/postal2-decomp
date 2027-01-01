/* 10 functions from 0x103EB620 to 0x103EC4C0, found by Ghidra. */
// #include "common.h"

// --- repacked from Worker 4 Wave 14 (0x103EC400) ---
struct __declspec(dllimport) W14_103EC400_FS { unsigned int d[3]; W14_103EC400_FS(const W14_103EC400_FS&); ~W14_103EC400_FS(); };
struct W14_103EC400_B {
    unsigned char _pad[0x264];
    W14_103EC400_B(const W14_103EC400_B&);
    virtual ~W14_103EC400_B();
};
struct W14_103EC400_M : public W14_103EC400_B { W14_103EC400_M(const W14_103EC400_M& o) : W14_103EC400_B(o) {} virtual ~W14_103EC400_M(); };
struct W14_103EC400_O : public W14_103EC400_M {
    int a, b;
    W14_103EC400_FS s;
    W14_103EC400_O(const W14_103EC400_O& o) : W14_103EC400_M(o), a(o.a), b(o.b), s(o.s) {}
    virtual ~W14_103EC400_O();
};
W14_103EC400_O w14_use_103EC400(const W14_103EC400_O& o) { return W14_103EC400_O(o); }
