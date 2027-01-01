/* 4 functions from 0x10465ED0 to 0x104663E5, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 23 (0x10466130) ---
namespace w23_10466130 {
extern "C" __declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Remove(int Index, int Count, int ElementSize);
};
struct Inner {
    char pad[28];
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
    FArray::Remove(Index, Count, 0x20);
}
}

// --- repacked from Worker 4 tcc Wave 26 (0x10466250) ---
namespace w26_10466250 {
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
