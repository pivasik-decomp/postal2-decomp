/* 6 functions from 0x104FBF30 to 0x104FC470, found by Ghidra. */
#include "common.h"

// --- repacked from cc32_s114_ic83.cpp (0x104FBF30) ---
inline void* operator new(unsigned int, void* p) { return p; }

class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) FArray();
    __declspec(dllimport) ~FArray();
};

template <class T>
struct TArrayW : public FArray {
    TArrayW() : FArray() {}
    ~TArrayW() {}
};

struct Elem { int x; };

// 1. S114 variants (2x 114 B, 3r)
struct S114A {
    int a, b, c;
    TArrayW<Elem> arr;
    int d;
    __declspec(noinline) S114A(int _a, int _b) {
        a = _a; b = _b; c = 0; d = 0;
    }
};

struct S114Base {
    int a, b, c;
    S114Base(int _a, int _b) : a(_a), b(_b), c(0) {}
    ~S114Base() {}
};
struct S114B : public S114Base {
    TArrayW<Elem> arr;
    int d;
    __declspec(noinline) S114B(int _a, int _b) : S114Base(_a, _b), d(0) {}
};

struct S114C {
    int a, b, c;
    TArrayW<Elem> arr;
    int d;
    S114C(int _a, int _b);
};
S114C::S114C(int _a, int _b) {
    a = _a; b = _b; c = 0; d = 0;
}

// 2. IC_Copy83 variants (2x 83 B, 2r)
struct P4 {
    int x;
    P4(const P4& o) : x(o.x) {}
    ~P4() {}
};
void __cdecl IC_Copy83A(void* dst, const P4* src) {
    new (dst) P4(*src);
}

struct P4B {
    int x;
    P4B(const P4B& o) : x(o.x) {}
};
struct Wrap4B {
    P4B v;
    Wrap4B(const P4B& o) : v(o) {}
    ~Wrap4B() {}
};
void __cdecl IC_Copy83B(void* dst, const P4B* src) {
    new (dst) Wrap4B(*src);
}

// Also force __stdcall variant (ret 8 = c2 08 00!)
void __stdcall IC_Copy83Std(void* dst, const P4* src) {
    new (dst) P4(*src);
}
void __stdcall IC_Copy83StdB(void* dst, const P4B* src) {
    new (dst) Wrap4B(*src);
}

// Check calling S114A/B/C
void force_s114() {
    S114A a(1, 2);
    S114B b(1, 2);
    S114C c(1, 2);
}
