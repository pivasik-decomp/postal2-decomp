/* 3 functions from 0x10466590 to 0x10466935, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 11 (0x10466890) ---
namespace repack_10466890 {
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
struct Elem_10466890 {
    char pad[0x64];
    virtual ~Elem_10466890() {}
};
struct TArr_10466890 : public FArray {
    void func_10466890(int Index, int Count);
};
void TArr_10466890::func_10466890(int Index, int Count) {
    if (Index < 0) appFailAssert(D_10640A50, D_10640510, 0x210);
    if (Index > ArrayNum) appFailAssert(D_10640A5C, D_10640510, 0x211);
    if (Index + Count > ArrayNum) appFailAssert(D_10640A70, D_10640510, 0x212);
    for (int i = Index; i < Index + Count; i++)
        (&((Elem_10466890*)Data)[i])->~Elem_10466890();
    Remove(Index, Count, sizeof(Elem_10466890));
}
}
