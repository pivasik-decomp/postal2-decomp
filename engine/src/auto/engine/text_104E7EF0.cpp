/* 3 functions from 0x104E7EF0 to 0x104E849D, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 10 (0x104E83F0) ---
namespace repack_104E83F0 {
extern "C" {
    extern const char D_10640A50[];
    extern const char D_10640A5C[];
    extern const char D_10640A70[];
    extern const char D_10640510[];
}
__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Remove(int Index, int Count, int ElementSize);
};
struct Elem_104E83F0 {
    char pad[68];
    __declspec(dllimport) ~Elem_104E83F0();
};
struct TArr_104E83F0 : public FArray {
    void func_104E83F0(int Index, int Count);
};
void TArr_104E83F0::func_104E83F0(int Index, int Count) {
    if (Index < 0) appFailAssert(D_10640A50, D_10640510, 0x210);
    if (Index > ArrayNum) appFailAssert(D_10640A5C, D_10640510, 0x211);
    if (Index + Count > ArrayNum) appFailAssert(D_10640A70, D_10640510, 0x212);
    for (int i = Index; i < Index + Count; i++)
        (&((Elem_104E83F0*)Data)[i])->~Elem_104E83F0();
    Remove(Index, Count, sizeof(Elem_104E83F0));
}
}
