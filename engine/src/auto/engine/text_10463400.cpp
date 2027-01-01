/* 7 functions from 0x10463400 to 0x10463DF5, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 23 (0x10463830) ---
namespace w23_10463830 {
extern "C" __declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Remove(int Index, int Count, int ElementSize);
};
struct Inner {
    char pad[12];
    void dtor();
    ~Inner() { dtor(); }
};
struct Elem {
    int id;
    Inner m;
};
struct TArr : public FArray {
    void RemoveIt(int Index, int Count);
};
void TArr::RemoveIt(int Index, int Count) {
    if (Index < 0) appFailAssert("i>=0", "f", 0x210);
    if (Index > ArrayNum) appFailAssert("i<=ArrayNum", "f", 0x211);
    if (Index + Count > ArrayNum) appFailAssert("i+Count<=ArrayNum", "f", 0x212);
    for (int i = Index; i < Index + Count; i++) {
        ((Elem*)Data)[i].~Elem();
    }
    FArray::Remove(Index, Count, 0x10);
}
}

// --- repacked from Worker 4 tcc Wave 26 (0x10463710) ---
namespace w26_10463710 {
__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
struct FArray {
    __declspec(dllimport) void Remove(int Index, int Count, int ElementSize);
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
struct Inner { ~Inner(); };
struct Elem {
    Inner in;
    char pad[0x14 - sizeof(Inner)];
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

// --- repacked from Worker 4 tcc Wave 63 (0x10463950) ---
namespace w63_10463950 {
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Remove(int i, int n, int ElementSize);
};
struct Inner31 { ~Inner31(); };
struct Mid31 {
    int x;
    Inner31 in;
    ~Mid31() {}
};
struct Elem31 {
    int y;
    Mid31 m;
    char pad[0x2c - 4 - sizeof(Mid31)];
    ~Elem31() {}
};
struct Arr31 : FArray {
    void f_R31(int Index, int Count);
};
void Arr31::f_R31(int Index, int Count) {
    if (Index < 0) appFailAssert("a", "f", 0x210);
    if (Index > ArrayNum) appFailAssert("b", "f", 0x211);
    if (Index + Count > ArrayNum) appFailAssert("c", "f", 0x212);
    for (int i = Index; i < Index + Count; i++) {
        ((Elem31*)Data)[i].~Elem31();
    }
    Remove(Index, Count, sizeof(Elem31));
}
}
