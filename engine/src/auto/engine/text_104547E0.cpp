/* 15 functions from 0x104547E0 to 0x104556D0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 10 (0x10454EE0) ---
namespace w4_tcc10_0x10454EE0 {
    struct __declspec(dllimport) FArray { void Empty(int ElementSize, int Slack=0); };
    struct Sub { ~Sub(); };
    struct Elem { char pad[0x10]; Sub s; char tail[0x17]; };
    struct TArr : FArray {
        void EmptyT(int Slack) {
            for (int i = 0; i < *(int*)((char*)this + 4); i++) {
                Elem* e = (Elem*)(*(char**)this + i * sizeof(Elem));
                e->~Elem();
            }
            Empty(sizeof(Elem), Slack);
        }
    };
    void (TArr::*p)(int) = &TArr::EmptyT;
}

// --- repacked from Worker 4 tcc Wave 10 (0x104554D0) ---
namespace w4_tcc10_0x104554D0 {
    struct __declspec(dllimport) FArray { void Empty(int ElementSize, int Slack=0); };
    struct Sub { ~Sub(); };
    struct Elem { char pad[0x4]; Sub s; char tail[0xb]; };
    struct TArr : FArray {
        void EmptyT(int Slack) {
            for (int i = 0; i < *(int*)((char*)this + 4); i++) {
                Elem* e = (Elem*)(*(char**)this + i * sizeof(Elem));
                e->~Elem();
            }
            Empty(sizeof(Elem), Slack);
        }
    };
    void (TArr::*p)(int) = &TArr::EmptyT;
}

// --- repacked from Worker 4 tcc Wave 19 (0x10455440) ---
namespace rp_w19_10455440 {
struct __declspec(dllimport) FArray {
    void* Data; int ArrayNum; int ArrayMax;
    void Empty(int ElementSize, int Slack = 0);
};
struct ElemInner { int x; ~ElemInner(); };
struct Elem20 {
    ElemInner inner;
    int pad[4];
    ~Elem20() {}
};
struct Arr20 : public FArray {
    void Empty_10455440(int Slack) {
        for (int i = 0; i < ArrayNum; i++)
            ((Elem20*)Data)[i].~Elem20();
        Empty(sizeof(Elem20), Slack);
    }
};
void (Arr20::*pf_10455440)(int) = &Arr20::Empty_10455440;
}

// --- repacked from Worker 4 tcc Wave 28 (0x10455560) ---
namespace w28_10455560 {
struct FArray {
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
struct Sub { ~Sub(); };
struct In {
    int p;
    Sub s;
    ~In() {}
};
struct E6 {
    int p;
    In in;
    char pad[0x2c - 4 - sizeof(In)];
    ~E6() {}
};
struct TArr : public FArray {
    void EmptyIt(int Slack);
};
void TArr::EmptyIt(int Slack) {
    for (int i = 0; i < ArrayNum; i++) ((E6*)Data)[i].~E6();
    FArray::Empty(sizeof(E6), Slack);
}
}
