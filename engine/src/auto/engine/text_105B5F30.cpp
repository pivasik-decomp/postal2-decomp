/* 11 functions from 0x105B5F30 to 0x105B6EC0, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 4 tcc Wave 4 (0x105B6350) ---
namespace rp_w4_105B6350 {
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
void* __cdecl operator new(unsigned int Size, rp_w4_105B6350::FArray& Arr);
namespace rp_w4_105B6350 {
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


// --- repacked from Worker 4 tcc Wave 5 (0x105B64C0) ---
namespace rp_w5_105B64C0 {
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
void* __cdecl operator new(unsigned int Size, rp_w5_105B64C0::FArray& Arr);
namespace rp_w5_105B64C0 {
struct Elem { char pad[12]; Elem(); };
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

// --- repacked from Worker 4 tcc Wave 5 (0x105B6910) ---
namespace rp_w5_105B6910 {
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
void* __cdecl operator new(unsigned int Size, rp_w5_105B6910::FArray& Arr);
namespace rp_w5_105B6910 {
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

// --- repacked from Worker 4 tcc Wave 5 (0x105B6D50) ---
namespace rp_w5_105B6D50 {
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
void* __cdecl operator new(unsigned int Size, rp_w5_105B6D50::FArray& Arr);
namespace rp_w5_105B6D50 {
struct Elem { char pad[36]; Elem(); };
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


// --- repacked from Worker 4 tcc Wave 5 (0x105B6BF0) ---
namespace rp_w5_105B6BF0 {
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
void* __cdecl operator new(unsigned int Size, rp_w5_105B6BF0::FArray& Arr);
namespace rp_w5_105B6BF0 {
struct Elem { char pad[44]; Elem(); };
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


// --- repacked from Worker 4 tcc Wave 6 (0x105B6790) ---
namespace rp_w6_105B6790 {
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
void* __cdecl operator new(unsigned int Size, rp_w6_105B6790::FArray& Arr);
namespace rp_w6_105B6790 {
struct Elem { char pad[24]; Elem(); };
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


// --- repacked from Worker 4 tcc Wave 8 (0x105B6A80) ---
namespace rp_w8_105B6A80 {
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
void* __cdecl operator new(unsigned int Size, rp_w8_105B6A80::FArray& Arr);
namespace rp_w8_105B6A80 {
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

// --- repacked from Worker 4 tcc Wave 8 (0x105B6630) ---
namespace rp_w8_105B6630 {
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
struct Elem { char pad[20]; };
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
// --- repacked from Worker 4 tcc Wave 67 (0x105B6080) ---
namespace w67_105B6080 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct FArchive {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual FArchive& Serialize(void* V);
    __declspec(dllimport) int IsLoading();
};
struct FCompactIndex {
    int Value;
    FCompactIndex(int InValue = 0) : Value(InValue) {}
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
    int v;
    ~Elem() {}
};
extern "C" Elem* __cdecl AddElem(int sz, FArray* arr);
inline FArchive& operator<<(FArchive& Ar, Elem& E) {
    return Ar.Serialize(&E);
}
FArchive& __cdecl Ser(FArchive& Ar, FArray& A) {
    try {
        A.CountBytes(Ar, 4);
        if (Ar.IsLoading()) {
            FCompactIndex NewNum(0);
            Ar << NewNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                ((Elem*)A.Data)[i].~Elem();
            }
            A.Empty(4, NewNum.Value);
            for (int i = 0; i < NewNum.Value; i++) {
                Elem* e = AddElem(4, &A);
                Ar << *e;
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                Ar << ((Elem*)A.Data)[i];
            }
        }
        return Ar;
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"Ser");
        throw;
    }
}
} // namespace w67_105B6080

// --- repacked from Worker 4 tcc Wave 76 (0x105B5F30) ---
namespace w76_105B5F30 {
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
void __cdecl SerElem(FArchive& Ar, Elem E);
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
                SerElem(Ar, *AllocNew(sizeof(Elem), A));
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                SerElem(Ar, A(i));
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

#ifndef _W82_PLACEMENT_NEW
#define _W82_PLACEMENT_NEW
inline void* operator new(unsigned int, void* p) { return p; }
#endif
// --- repacked from Worker 4 tcc Wave 82 (0x105B61D0) ---
namespace w82_105B61D0 {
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
    char pad[56];
    Elem();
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
} // namespace w82_105B61D0
