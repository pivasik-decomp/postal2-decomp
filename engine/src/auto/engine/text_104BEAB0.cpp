/* 7 functions from 0x104BEAB0 to 0x104BF6E3, found by Ghidra. */
#include "common.h"
// --- repacked from text_104BEAB0.obj (0x104BF5F0) ---
class FVector {
public:
    f32 X, Y, Z;
    FVector() {}
    FVector(f32 x, f32 y, f32 z) : X(x), Y(y), Z(z) {}
    FVector operator-(const FVector& V) const { return FVector(X - V.X, Y - V.Y, Z - V.Z); }
    FVector operator+(const FVector& V) const { return FVector(X + V.X, Y + V.Y, Z + V.Z); }
    f32 operator|(const FVector& V) const { return X * V.X + Y * V.Y + Z * V.Z; }
    __declspec(dllimport) FVector operator*(f32 Scale) const;
};
extern "C" FVector __cdecl func_104BF5F0(const FVector& P1, const FVector& P2, const FVector& PlaneOrigin, const FVector& PlaneNormal) {
    return P1 + (P2 - P1) * (((PlaneOrigin - P1) | PlaneNormal) / ((P2 - P1) | PlaneNormal));
}

// --- repacked from Worker 4 tcc Wave 23 (0x104BEC00) ---
namespace w23_104BEC00 {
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
