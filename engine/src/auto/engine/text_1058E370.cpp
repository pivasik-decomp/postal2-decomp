/* 8 functions from 0x1058E370 to 0x1058F0EE, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 4 tcc Wave 4 (0x1058E670) ---
namespace rp_w4_1058E670 {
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
void* __cdecl operator new(unsigned int Size, rp_w4_1058E670::FArray& Arr);
namespace rp_w4_1058E670 {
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


// --- repacked from Worker 4 tcc Wave 5 (0x1058E7E0) ---
namespace rp_w5_1058E7E0 {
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
void* __cdecl operator new(unsigned int Size, rp_w5_1058E7E0::FArray& Arr);
namespace rp_w5_1058E7E0 {
struct Elem { char pad[96]; Elem(); };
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

// --- repacked from Worker 4 tcc Wave 5 (0x1058E950) ---
namespace rp_w5_1058E950 {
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
void* __cdecl operator new(unsigned int Size, rp_w5_1058E950::FArray& Arr);
namespace rp_w5_1058E950 {
struct Elem { char pad[20]; Elem(); };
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


// --- repacked from Worker 4 tcc Wave 6 (0x1058E4F0) ---
namespace rp_w6_1058E4F0 {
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
}
void* __cdecl operator new(unsigned int Size, rp_w6_1058E4F0::FArray& Arr);
namespace rp_w6_1058E4F0 {
struct Elem { char pad[80]; Elem(); };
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

// --- repacked from Worker 4 tcc Wave 6 (0x1058EAC0) ---
namespace rp_w6_1058EAC0 {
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
}
void* __cdecl operator new(unsigned int Size, rp_w6_1058EAC0::FArray& Arr);
namespace rp_w6_1058EAC0 {
struct Elem { char pad[20]; Elem(); };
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

#ifndef _W82_PLACEMENT_NEW
#define _W82_PLACEMENT_NEW
inline void* operator new(unsigned int, void* p) { return p; }
#endif
// --- repacked from Worker 4 tcc Wave 82 (0x1058E370) ---
namespace w82_1058E370 {
typedef wchar_t TCHAR;
typedef int INT;
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct FCompactIndex { int Value; };
struct FArchive {
    __declspec(dllimport) INT IsLoading();
};
__declspec(dllimport) FArchive& __cdecl operator<<(FArchive& Ar, FCompactIndex& I);
struct FArray {
    void* Data;
    INT ArrayNum;
    INT ArrayMax;
    __declspec(dllimport) void CountBytes(FArchive& Ar, INT ElementSize);
    __declspec(dllimport) void Empty(INT ElementSize, INT Slack = 0);
};
extern "C" void* __cdecl AllocNew(INT ElementSize, FArray& A);
struct Sub {
    char p[28];
    __declspec(dllimport) Sub();
};
struct Elem {
    char p0[16];
    Sub s;
    char p1[0];
    ~Elem() {}
};
extern "C" FArchive& __cdecl SerElem(FArchive& Ar, Elem& E);
struct Arr : public FArray {
    void CountBytes(FArchive& Ar) { FArray::CountBytes(Ar, sizeof(Elem)); }
    void Empty(INT Slack = 0) {
        for (INT i = 0; i < ArrayNum; i++) ((Elem*)Data)[i].~Elem();
        FArray::Empty(sizeof(Elem), Slack);
    }
    Elem& operator()(INT i) { return ((Elem*)Data)[i]; }
};
FArchive& operator<<(FArchive& Ar, Arr& A) {
    try {
        A.CountBytes(Ar);
        if (Ar.IsLoading()) {
            INT NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            A.Empty(NewNum);
            for (INT i = 0; i < NewNum; i++) {
                void* p = AllocNew(sizeof(Elem), A);
                SerElem(Ar, *(p ? new(p) Elem() : 0));
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (INT i = 0; i < A.ArrayNum; i++)
                SerElem(Ar, A(i));
        }
        return Ar;
    } catch(TCHAR* Err) {
        throw Err;
    } catch(...) {
        appUnwindf(L"%s", L"operator<<");
        throw;
    }
}
} // namespace w82_1058E370
