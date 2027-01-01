/* 2 functions from 0x10593820 to 0x10593B78, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 18 (0x10593820) ---
namespace rp_w18_10593820 {
extern "C" void __declspec(dllimport) appFailAssert(const char* Expr, const char* File, int Line);
struct __declspec(dllimport) FArray {
    void* Data; int ArrayNum; int ArrayMax;
    void Remove(int Index, int Count, int ElementSize);
};
struct ElemInner { int x; ~ElemInner(); };
struct Elem28 {
    int a;
    ElemInner inner;
    int pad[5];
    ~Elem28() {}
};
struct Arr28 : public FArray {
    void Remove_10593820(int Index, int Count) {
        if (Index < 0) appFailAssert("Index>=0", "f.h", 0x210);
        if (Index > ArrayNum) appFailAssert("Index<=ArrayNum", "f.h", 0x211);
        if (Index + Count > ArrayNum) appFailAssert("Index+Count<=ArrayNum", "f.h", 0x212);
        for (int i = Index; i < Index + Count; i++)
            ((Elem28*)Data)[i].~Elem28();
        Remove(Index, Count, sizeof(Elem28));
    }
};
void (Arr28::*pf_10593820)(int, int) = &Arr28::Remove_10593820;
}
