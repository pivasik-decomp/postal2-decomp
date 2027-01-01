/* 17 functions from 0x104556D0 to 0x104564DD, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 10 (0x10456060) ---
namespace w4_tcc10_0x10456060 {
    struct __declspec(dllimport) FArray { void Empty(int ElementSize, int Slack=0); };
    struct Sub { ~Sub(); };
    struct Elem { char pad[0x4]; Sub s; char tail[0x2f]; };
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

// --- repacked from Worker 4 tcc Wave 28 (0x10455B70) ---
namespace w28_10455B70 {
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
struct E7 {
    In in;
    char pad[0x2c - sizeof(In)];
    ~E7() {}
};
struct TArr : public FArray {
    void EmptyIt(int Slack);
};
void TArr::EmptyIt(int Slack) {
    for (int i = 0; i < ArrayNum; i++) ((E7*)Data)[i].~E7();
    FArray::Empty(sizeof(E7), Slack);
}
}
