/* 9 functions from 0x10571960 to 0x10572810, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 4 tcc Wave 4 (0x10571960) ---
namespace rp_w4_10571960 {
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
struct Elem { char pad[4]; };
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


// --- repacked from Worker 4 tcc Wave 5 (0x105721F0) ---
namespace rp_w5_105721F0 {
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
void* __cdecl operator new(unsigned int Size, rp_w5_105721F0::FArray& Arr);
namespace rp_w5_105721F0 {
struct Elem { char pad[88]; Elem(); };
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


// --- repacked from Worker 4 tcc Wave 8 (0x10571AB0) ---
namespace rp_w8_10571AB0 {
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
void* __cdecl operator new(unsigned int Size, rp_w8_10571AB0::FArray& Arr);
namespace rp_w8_10571AB0 {
struct Elem { char pad[16]; Elem(); };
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

// --- repacked from Worker 4 tcc Wave 14 (0x10571C20) ---
namespace w4_tcc14_0x10571C20 {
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
        catch (...) { appUnwindf(L"%s", L"w4_tcc14_0x10571C20"); throw; }
    }
}

// --- repacked from Worker 4 tcc Wave 24 (0x10571F00) ---
namespace w24_10571F00 {
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct FArchive {
    __declspec(dllimport) int IsLoading();
};
struct FCompactIndex { int Value; };
__declspec(dllimport) FArchive& __cdecl operator<<(FArchive& Ar, FCompactIndex& I);
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void CountBytes(FArchive& Ar, int ElementSize);
    __declspec(dllimport) void Empty(int ElementSize, int Slack);
};
struct FQuat {
    float x, y, z, w;
    __declspec(dllimport) FQuat();
    static void* operator new(unsigned int sz, FArray& A);
};
void __cdecl ser_elem(FArchive& Ar, FQuat* E);
FArchive& __cdecl ser_arr(FArchive& Ar, FArray& A) {
    try {
        A.CountBytes(Ar, sizeof(FQuat));
        if (Ar.IsLoading()) {
            int NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            for (int i = 0; i < A.ArrayNum; i++) {}
            A.Empty(sizeof(FQuat), NewNum);
            for (int i = 0; i < NewNum; i++) {
                ser_elem(Ar, new(A) FQuat());
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                ser_elem(Ar, &((FQuat*)A.Data)[i]);
            }
        }
        return Ar;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"w24_10571F00");
        throw;
    }
}
}

#ifndef _W82_PLACEMENT_NEW
#define _W82_PLACEMENT_NEW
inline void* operator new(unsigned int, void* p) { return p; }
#endif
// --- repacked from Worker 4 tcc Wave 82 (0x10572080) ---
namespace w82_10572080 {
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
struct Elem {
    char pad[284];
    Elem();
    ~Elem() {}
};
extern "C" FArchive& __cdecl SerElem(FArchive& Ar, Elem& E);
struct Arr : public FArray {
    void CountBytes(FArchive& Ar) { FArray::CountBytes(Ar, sizeof(Elem)); }
    void CustomEmpty(int n);
    Elem& operator()(INT i) { return ((Elem*)Data)[i]; }
};
FArchive& operator<<(FArchive& Ar, Arr& A) {
    try {
        A.CountBytes(Ar);
        if (Ar.IsLoading()) {
            INT NewNum = 0;
            Ar << *(FCompactIndex*)&NewNum;
            A.CustomEmpty(NewNum);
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
} // namespace w82_10572080

// --- repacked from Worker 4 tcc Wave 82 (0x10571D80) ---
namespace w82_10571D80 {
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
struct Elem {
    char pad[48];
    __declspec(dllimport) Elem();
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
} // namespace w82_10571D80
