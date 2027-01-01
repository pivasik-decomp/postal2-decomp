/* 3 functions from 0x104988D0 to 0x10498C45, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 26 (0x104988D0) ---
namespace w26_104988D0 {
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
