/* 5 functions from 0x104BB940 to 0x104BC1D0, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 10 (0x104BC120) ---
namespace repack_104BC120 {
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
    int func_104BC120(const T& Item);
};
template<class T> int TArr<T>::func_104BC120(const T& Item) {
    int OriginalNum = ArrayNum;
    for (int i = 0; i < ArrayNum; i++) {
        if (((T*)Data)[i] == Item) {
            RemoveIdx(i--, 1);
        }
    }
    return OriginalNum - ArrayNum;
}
template int TArr<int>::func_104BC120(const int&);
}

// --- repacked from Worker 4 tcc Wave 23 (0x104BBB50) ---
namespace w23_104BBB50 {
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct G2 {
    void c1();
    void c2();
    void wrap2();
};
void G2::wrap2() {
    try {
        c1();
        c2();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"w23_104BBB50");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 23 (0x104BBAA0) ---
namespace w23_104BBAA0 {
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct G1 {
    void base1();
    void wrap1();
};
void G1::wrap1() {
    try {
        base1();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"w23_104BBAA0");
        throw;
    }
}
}
