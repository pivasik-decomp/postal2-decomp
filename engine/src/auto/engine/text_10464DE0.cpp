/* 9 functions from 0x10464DE0 to 0x10465BEC, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 10 (0x10465B40) ---
namespace repack_10465B40 {
extern "C" {
    extern const char D_10640A50[];
    extern const char D_10640A5C[];
    extern const char D_10640A70[];
    extern const char D_10640510[];
    void __fastcall func_105382F0(void*);
}
__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Remove(int Index, int Count, int ElementSize);
};
struct Elem_10465B40 {
    char pad[44];
    ~Elem_10465B40() { func_105382F0(this); }
};
struct TArr_10465B40 : public FArray {
    void func_10465B40(int Index, int Count);
};
void TArr_10465B40::func_10465B40(int Index, int Count) {
    if (Index < 0) appFailAssert(D_10640A50, D_10640510, 0x210);
    if (Index > ArrayNum) appFailAssert(D_10640A5C, D_10640510, 0x211);
    if (Index + Count > ArrayNum) appFailAssert(D_10640A70, D_10640510, 0x212);
    for (int i = Index; i < Index + Count; i++)
        (&((Elem_10465B40*)Data)[i])->~Elem_10465B40();
    Remove(Index, Count, sizeof(Elem_10465B40));
}
}
