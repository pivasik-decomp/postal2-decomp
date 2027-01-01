/* 5 functions from 0x104E4E60 to 0x104E540C, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 4 tcc Wave 4 (0x104E4FB0) ---
namespace rp_w4_104E4FB0 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FCompactIndex { int Value; };
struct __declspec(dllimport) FArchive {
    int IsLoading();
    friend __declspec(dllimport) FArchive& operator<<(FArchive& Ar, FCompactIndex& I);
};
struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void CountBytes(FArchive& Ar, int ElementSize);
    void Empty(int ElementSize, int Slack = 0);
};
void* __cdecl operator new(unsigned int Size, FArray& Arr);
struct Elem { char pad[44]; };
FArchive& __cdecl operator<<(FArchive& Ar, Elem& E);
struct TArr : public FArray {
    int Num() const { return ArrayNum; }
    Elem& operator()(int i) { return ((Elem*)Data)[i]; }
};
FArchive& __cdecl SerArr(FArchive& Ar, TArr& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem));
        if (Ar.IsLoading()) {
            FCompactIndex NewNum = { 0 };
            Ar << NewNum;
            for (int i = 0; i < A.Num(); i++) {}
            A.Empty(sizeof(Elem), NewNum.Value);
            for (int j = 0; j < NewNum.Value; j++) {
                Ar << *(Elem*)operator new(sizeof(Elem), A);
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int j = 0; j < A.Num(); j++) {
                Ar << A(j);
            }
        }
        return Ar;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"TArray<<");
        throw;
    }
}
}


// --- repacked from Worker 4 tcc Wave 4 (0x104E5270) ---
namespace rp_w4_104E5270 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FCompactIndex { int Value; };
struct __declspec(dllimport) FArchive {
    int IsLoading();
    friend __declspec(dllimport) FArchive& operator<<(FArchive& Ar, FCompactIndex& I);
};
struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void CountBytes(FArchive& Ar, int ElementSize);
};
}
void* __cdecl operator new(unsigned int Size, rp_w4_104E5270::FArray& Arr);
namespace rp_w4_104E5270 {
struct Elem { char pad[28]; Elem(); };
FArchive& __cdecl operator<<(FArchive& Ar, Elem& E);
struct TArr : public FArray {
    int Num() const { return ArrayNum; }
    void Empty(int Slack = 0);
    Elem& operator()(int i) { return ((Elem*)Data)[i]; }
};
FArchive& __cdecl SerArr(FArchive& Ar, TArr& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem));
        if (Ar.IsLoading()) {
            FCompactIndex NewNum = { 0 };
            Ar << NewNum;
            A.Empty(NewNum.Value);
            for (int j = 0; j < NewNum.Value; j++) {
                Ar << *(new(A) Elem());
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int j = 0; j < A.Num(); j++) {
                Ar << A(j);
            }
        }
        return Ar;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"TArray<<");
        throw;
    }
}
}
