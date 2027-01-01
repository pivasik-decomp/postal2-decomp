/* 2 functions from 0x105506D0 to 0x105508DD, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 3 Wave 18 (0x10550800) ---
struct FVector {
    float X, Y, Z;
    FVector() {}
    FVector(float InX, float InY, float InZ) : X(InX), Y(InY), Z(InZ) {}
    FVector operator-() const { return FVector(-X, -Y, -Z); }
};
struct __declspec(dllimport) FPlane : public FVector {
    float W;
    FPlane operator*(float Scale) const;
};
struct FPoly {
    unsigned char pad[0x100];
    int NumVertices;
    unsigned char pad2[0x148 - 0x104];
    FPoly() {}
    int __thiscall Split(const FVector& Normal, const FVector& Base, int NoOverflow);
};
struct FObj50800 {
    FPlane Planes[32];
    int NumPlanes;
    FPoly __thiscall Clip(FPoly Poly);
};
FPoly __thiscall FObj50800::Clip(FPoly Poly) {
    for (int i = 0; i < NumPlanes; i++) {
        FPlane& P = Planes[i];
        if (!Poly.Split(-(FVector)P, P * P.W, 1)) {
            Poly.NumVertices = 0;
            return Poly;
        }
    }
    return Poly;
}
// --- repacked from Worker 4 tcc Wave 66 (0x105506D0) ---
namespace w66_105506D0 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Empty(int ElementSize, int Slack = 0);
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
template<class T> struct TArray : public FArray {
    void Empty(int Slack = 0) { FArray::Empty(sizeof(T), Slack); }
    int Add(int Count = 1) { return FArray::Add(Count, sizeof(T)); }
};
struct Buf {
    void* p0;
    int Num;
    void* Data;
    void __thiscall FreeMe(int flags);
};
extern "C" void __cdecl h_flag(int f);
extern "C" void __cdecl h_comp(void* data, int num, Buf** out, int* out2);
extern "C" void __cdecl h_memcpy(void* dst, void* src, int bytes);
struct Obj {
    int pad0;
    TArray<unsigned short> Arr;
    int pad1[2];
    int Count;
    void __thiscall Func();
};
void Obj::Func() {
    try {
        Buf* b = 0;
        int c = 0;
        h_flag(1);
        h_comp(Arr.Data, Arr.ArrayNum, &b, &c);
        Arr.Empty();
        Arr.Add(b->Num);
        h_memcpy(Arr.Data, b->Data, Arr.ArrayNum * 2);
        if (b) b->FreeMe(3);
        Count++;
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"Func");
        throw;
    }
}
} // namespace w66_105506D0
