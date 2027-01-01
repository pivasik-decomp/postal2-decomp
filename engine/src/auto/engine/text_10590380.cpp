/* 5 functions from 0x10590380 to 0x105911A0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 26 (0x10590970) ---
namespace w26_10590970 {
__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
struct FArray {
    __declspec(dllimport) void Remove(int Index, int Count, int ElementSize);
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
struct Inner { ~Inner(); };
struct Elem {
    int pad;
    Inner in;
    char pad2[0x18 - sizeof(Inner)];
};
struct TArr : public FArray {
    void RemoveIt(int i, int c = 1);
};
void TArr::RemoveIt(int i, int c) {
    if (!(i >= 0)) appFailAssert("i>=0", "UnTemplate.h", 0x210);
    if (!(i <= ArrayNum)) appFailAssert("i<=ArrayNum", "UnTemplate.h", 0x211);
    if (!(i + c <= ArrayNum)) appFailAssert("i+c<=ArrayNum", "UnTemplate.h", 0x212);
    for (int j = i; j < i + c; j++)
        ((Elem*)Data)[j].~Elem();
    FArray::Remove(i, c, sizeof(Elem));
}
}

// --- repacked from Worker 4 tcc Wave 63 (0x10590A90) ---
namespace w63_10590A90 {
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Remove(int i, int n, int ElementSize);
};
struct Inner19 {
    ~Inner19();
};
struct Elem19 {
    Inner19 in;
    char pad[0x60 - sizeof(Inner19)];
    ~Elem19() {}
};
struct Arr19 : FArray {
    void f_R19(int Index, int Count);
};
void Arr19::f_R19(int Index, int Count) {
    if (Index < 0) appFailAssert("a", "f", 0x210);
    if (Index > ArrayNum) appFailAssert("b", "f", 0x211);
    if (Index + Count > ArrayNum) appFailAssert("c", "f", 0x212);
    for (int i = Index; i < Index + Count; i++) {
        ((Elem19*)Data)[i].~Elem19();
    }
    Remove(Index, Count, sizeof(Elem19));
}
}
