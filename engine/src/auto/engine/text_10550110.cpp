/* 3 functions from 0x10550110 to 0x105503CD, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 76 (0x10550110) ---
namespace w76_10550110 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct FCompactIndex {
    int Value;
};
struct FArchive {
    __declspec(dllimport) int IsLoading();
};
__declspec(dllimport) FArchive& __cdecl operator<<(FArchive& Ar, FCompactIndex& I);
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void CountBytes(FArchive& Ar, int ElementSize);
    __declspec(dllimport) void Empty(int ElementSize, int Slack = 0);
};
struct Elem {
    int x;
};
void __cdecl SerElem(FArchive& Ar, Elem* E);
Elem* __cdecl AllocNew(int sz, FArray& A);
struct TArray : public FArray {
    Elem& operator()(int i) { return ((Elem*)Data)[i]; }
    void Empty(int Slack = 0) {
        FArray::Empty(sizeof(Elem), Slack);
    }
};
FArchive& __cdecl SerArr(FArchive& Ar, TArray& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            A.Empty(NewNum);
            for (int i = 0; i < NewNum; i++) {
                SerElem(Ar, AllocNew(sizeof(Elem), A));
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem(Ar, &A(i));
            }
        }
        return Ar;
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"SerArr");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 76 (0x10550250) ---
namespace w76_10550250 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct FCompactIndex {
    int Value;
};
struct FArchive {
    __declspec(dllimport) int IsLoading();
};
__declspec(dllimport) FArchive& __cdecl operator<<(FArchive& Ar, FCompactIndex& I);
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void CountBytes(FArchive& Ar, int ElementSize);
    __declspec(dllimport) void Empty(int ElementSize, int Slack = 0);
};
struct Elem {
    int x;
};
void __cdecl SerElem(FArchive& Ar, Elem* E);
Elem* __cdecl AllocNew(int sz, FArray& A);
struct TArray : public FArray {
    Elem& operator()(int i) { return ((Elem*)Data)[i]; }
    void Empty(int Slack = 0) {
        for (int i = 0; i < ArrayNum; i++) {}
        FArray::Empty(sizeof(Elem), Slack);
    }
};
FArchive& __cdecl SerArr(FArchive& Ar, TArray& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            A.Empty(NewNum);
            for (int i = 0; i < NewNum; i++) {
                SerElem(Ar, AllocNew(sizeof(Elem), A));
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem(Ar, &A(i));
            }
        }
        return Ar;
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"SerArr");
        throw;
    }
}
}
