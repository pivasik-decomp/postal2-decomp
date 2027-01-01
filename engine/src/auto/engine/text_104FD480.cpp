/* 10 functions from 0x104FD480 to 0x104FD8E5, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 4 tcc Wave 15 (0x104FD870) ---
namespace rp_w15_104FD870 {
struct Sub { ~Sub(); };
struct S { int pad[2]; Sub m; ~S() {} };
void _use(S* p) { p->~S(); }
}

// --- repacked from Worker 4 tcc Wave 27 (0x104FD720) ---
namespace w27_104FD720 {
struct Base {
    int x;
    virtual ~Base();
};
struct Der : public Base {
    virtual ~Der();
};
Der::~Der() {}
}

// --- repacked from Worker 4 tcc Wave 29 (0x104FD480) ---
namespace w29_104FD480 {
struct FArray {
    __declspec(dllimport) FArray();
    __declspec(dllimport) ~FArray();
    __declspec(dllimport) int AddZeroed(int ElementSize, int Count);
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
struct TArrB : public FArray {
    TArrB() : FArray() {}
    ~TArrB() {}
};
struct Base5c {
    ~Base5c() {}
    int a, b;
};
struct S5c : public Base5c {
    TArrB arr;
    S5c(int inA, int inB) : arr() {
        a = inA;
        b = inB;
        arr.AddZeroed(4, inB);
    }
};
void force_s5c(int a, int b) { S5c s(a, b); }
}
