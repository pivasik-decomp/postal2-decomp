/* 7 functions from 0x104B1280 to 0x104B17A6, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 4 tcc Wave 4 (0x104B15F0) ---
namespace rp_w4_104B15F0 {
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
void* __cdecl operator new(unsigned int Size, rp_w4_104B15F0::FArray& Arr);
namespace rp_w4_104B15F0 {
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

// --- repacked from Worker 4 tcc Wave 14 (0x104B1490) ---
namespace w4_tcc14_0x104B1490 {
    __declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
    struct FCompactIndex { int Value; };
    struct __declspec(dllimport) FArchive { int IsLoading(); };
    __declspec(dllimport) FArchive& operator<<(FArchive& Ar, FCompactIndex& I);
    struct __declspec(dllimport) FArray {
        void* Data; int ArrayNum; int ArrayMax;
        void CountBytes(FArchive& Ar, int ElementSize);
        void Empty(int ElementSize, int Slack=0);
    };
    struct Elem { char pad[16]; };
    void* AddZeroed(unsigned int sz, FArray& A);
    FArchive& SerElem(FArchive& Ar, Elem& E);
    FArchive& ser(FArchive& Ar, FArray& A) {
        try {
            A.CountBytes(Ar, sizeof(Elem));
            if (Ar.IsLoading()) {
                FCompactIndex NewNum = { 0 };
                Ar << NewNum;
                for (int i = 0; i < A.ArrayNum; i++)
                    ;
                A.Empty(sizeof(Elem), NewNum.Value);
                for (int i = 0; i < NewNum.Value; i++)
                    SerElem(Ar, *(Elem*)AddZeroed(sizeof(Elem), A));
            } else {
                Ar << *(FCompactIndex*)&A.ArrayNum;
                for (int i = 0; i < A.ArrayNum; i++)
                    SerElem(Ar, *((Elem*)A.Data + i));
            }
            return Ar;
        } catch (wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"w4_tcc14_0x104B1490"); throw; }
    }
}
