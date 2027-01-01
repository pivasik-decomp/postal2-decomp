/* 6 functions from 0x10463EC0 to 0x10464DE0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 63 (0x10464910) ---
namespace w63_10464910 {
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Remove(int i, int n, int ElementSize);
};
struct Inner28 { ~Inner28(); };
struct Mid28 {
    int x;
    Inner28 in;
    ~Mid28() {}
};
struct Elem28 {
    Mid28 m;
    char pad[0x2c - sizeof(Mid28)];
    ~Elem28() {}
};
struct Arr28 : FArray {
    void f_R28(int Index, int Count);
};
void Arr28::f_R28(int Index, int Count) {
    if (Index < 0) appFailAssert("a", "f", 0x210);
    if (Index > ArrayNum) appFailAssert("b", "f", 0x211);
    if (Index + Count > ArrayNum) appFailAssert("c", "f", 0x212);
    for (int i = Index; i < Index + Count; i++) {
        ((Elem28*)Data)[i].~Elem28();
    }
    Remove(Index, Count, sizeof(Elem28));
}
}
