/* 4 functions from 0x1048ECB0 to 0x1048EFE8, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 19 (0x1048ECB0) ---
namespace rp_w19_1048ECB0 {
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
    void Empty_1048ECB0(int Slack) {
        for (int i = 0; i < ArrayNum; i++)
            ((Elem20*)Data)[i].~Elem20();
        Empty(sizeof(Elem20), Slack);
    }
};
void (Arr20::*pf_1048ECB0)(int) = &Arr20::Empty_1048ECB0;
}
