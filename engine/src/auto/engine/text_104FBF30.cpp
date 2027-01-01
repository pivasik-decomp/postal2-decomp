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

// --- repacked from Worker 4 tcc Wave 29 (0x104FC0B0) ---
namespace w29_104FC0B0 {
struct Base4FC {
    Base4FC(const Base4FC& o);
    virtual ~Base4FC();
    char pad[0x1cc];
};
struct Der4FC : public Base4FC {
    int f1d0;
    Der4FC(const Der4FC& o);
};
Der4FC::Der4FC(const Der4FC& o) : Base4FC(o), f1d0(o.f1d0) {}
}

// --- repacked from Worker 4 tcc Wave 34 (0x104FBF30) ---
namespace w34_104FBF30 {
extern "C" __declspec(dllimport) int __cdecl appCeil(float);
struct __declspec(dllimport) FArray {
    void* Data; int ArrayNum; int ArrayMax;
    FArray(); ~FArray();
    int AddZeroed(int ElSize, int Count = 1);
};
struct TArr : FArray {
    TArr() {}
    ~TArr() {}
};
struct S_fbf30 {
    int f0;
    TArr a4;
    int w, h, x0, y0, x1, y1, p28, p2c, stride;
    S_fbf30(int a, int bx0, int by0, int bx1, int by1);
};
static const float C_fbf30 = 0.125f;
S_fbf30::S_fbf30(int a, int bx0, int by0, int bx1, int by1) {
    f0 = a;
    x0 = bx0;
    y0 = by0;
    x1 = bx1;
    y1 = by1;
    w = bx1 - bx0 + 1;
    h = by1 - by0 + 1;
    stride = appCeil((float)w * C_fbf30);
    a4.AddZeroed(1, h * stride);
}
}
