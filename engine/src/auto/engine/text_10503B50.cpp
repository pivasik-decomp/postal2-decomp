/* 6 functions from 0x10503B50 to 0x10503EA7, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 28 (0x10503BD0) ---
#pragma pack(push, 4)
namespace w28_10503BD0 {
struct B5 {
    int a, b;
    virtual ~B5();
};
struct D5 : public B5 {
    int c, d, e, f;
    double g, h;
    D5(const D5& o);
};
D5::D5(const D5& o) : B5(o), c(o.c), d(o.d), e(o.e), f(o.f), g(o.g), h(o.h) {}
}
#pragma pack(pop)

// --- repacked from Worker 4 tcc Wave 31 (0x10503E10) ---
namespace w31_10503E10 {
#pragma pack(push, 4)
struct FStringNoInit {
    __declspec(dllimport) FStringNoInit();
    __declspec(dllimport) ~FStringNoInit();
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
struct Base503 {
    Base503();
    virtual ~Base503();
    char pad0[0x34];
    unsigned char b38;
    char pad1[0xc4 - 0x39];
};
struct Der503 : public Base503 {
    int fC4;
    FStringNoInit sC8;
    Der503();
};
Der503::Der503() : fC4(0) {
    b38 = 5;
}
#pragma pack(pop)
}
