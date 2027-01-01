/* 3 functions from 0x104A20C0 to 0x104A2930, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 10 (0x104A2880) ---
namespace repack_104A2880 {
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
template<class T> struct TArr : public FArray {
    void RemoveIdx(int Index, int Count) {
        if (Index < 0) appFailAssert(D_10640A50, D_10640510, 0x210);
        if (Index > ArrayNum) appFailAssert(D_10640A5C, D_10640510, 0x211);
        if (Index + Count > ArrayNum) appFailAssert(D_10640A70, D_10640510, 0x212);
        Remove(Index, Count, sizeof(T));
    }
    int func_104A2880(const T& Item);
};
template<class T> int TArr<T>::func_104A2880(const T& Item) {
    int OriginalNum = ArrayNum;
    for (int i = 0; i < ArrayNum; i++) {
        if (((T*)Data)[i] == Item) {
            RemoveIdx(i--, 1);
        }
    }
    return OriginalNum - ArrayNum;
}
template int TArr<int>::func_104A2880(const int&);
}
