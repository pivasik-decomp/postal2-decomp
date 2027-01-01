/* 11 functions from 0x10570960 to 0x10571960, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 4 tcc Wave 4 (0x10570960) ---
namespace rp_w4_10570960 {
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


// --- repacked from Worker 4 tcc Wave 5 (0x10570AB0) ---
namespace rp_w5_10570AB0 {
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
void* __cdecl operator new(unsigned int Size, rp_w5_10570AB0::FArray& Arr);
namespace rp_w5_10570AB0 {
struct Elem { char pad[40]; Elem(); };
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


// --- repacked from Worker 4 tcc Wave 5 (0x10570C20) ---
namespace rp_w5_10570C20 {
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
void* __cdecl operator new(unsigned int Size, rp_w5_10570C20::FArray& Arr);
namespace rp_w5_10570C20 {
struct Elem { char pad[92]; Elem(); };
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

// --- repacked from Worker 4 tcc Wave 5 (0x10570D80) ---
namespace rp_w5_10570D80 {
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
void* __cdecl operator new(unsigned int Size, rp_w5_10570D80::FArray& Arr);
namespace rp_w5_10570D80 {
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


// --- repacked from Worker 4 tcc Wave 8 (0x105711F0) ---
namespace rp_w8_105711F0 {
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

// --- repacked from Worker 4 tcc Wave 22 (0x105714E0) ---
namespace rp_w22_105714E0 {
extern "C" void __declspec(dllimport) appUnwindf(const wchar_t* Fmt, ...);
struct __declspec(dllimport) FCompactIndex { int Value; };
struct __declspec(dllimport) FArchive { int IsLoading(); };
__declspec(dllimport) FArchive& operator<<(FArchive& Ar, FCompactIndex& I);
struct __declspec(dllimport) FArray {
    void* Data; int ArrayNum; int ArrayMax;
    void CountBytes(FArchive& Ar, int ElementSize);
    void Empty(int ElementSize, int Slack = 0);
};
void* alloc_elem(unsigned int sz, FArray& A);
struct Elem70 {
    char pad[0x70];
    Elem70();
    static void* operator new(unsigned int sz, FArray& A) { return alloc_elem(sz, A); }
};
struct Elem2C {
    char pad[0x2c];
    Elem2C();
    static void* operator new(unsigned int sz, FArray& A) { return alloc_elem(sz, A); }
};
FArchive& ser_elem70(FArchive& Ar, Elem70* E);
FArchive& ser_elem2C(FArchive& Ar, Elem2C* E);
FArchive& ser_105714E0(FArchive& Ar, FArray& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem70));
        if (Ar.IsLoading()) {
            FCompactIndex NewNum; NewNum.Value = 0;
            Ar << NewNum;
            int n = 0;
            while (n < A.ArrayNum) n++;
            A.Empty(sizeof(Elem70), NewNum.Value);
            for (int i = 0; i < NewNum.Value; i++) {
                ser_elem70(Ar, new (A) Elem70());
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                ser_elem70(Ar, (Elem70*)((char*)A.Data + i * sizeof(Elem70)));
            }
        }
        return Ar;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"ser_105714E0");
        throw;
    }
}
FArchive& ser_10571660(FArchive& Ar, FArray& A) {
    try {
        A.CountBytes(Ar, sizeof(Elem2C));
        if (Ar.IsLoading()) {
            FCompactIndex NewNum; NewNum.Value = 0;
            Ar << NewNum;
            int n = 0;
            while (n < A.ArrayNum) n++;
            A.Empty(sizeof(Elem2C), NewNum.Value);
            for (int i = 0; i < NewNum.Value; i++) {
                ser_elem2C(Ar, new (A) Elem2C());
            }
        } else {
            Ar << *(FCompactIndex*)&A.ArrayNum;
            for (int i = 0; i < A.ArrayNum; i++) {
                ser_elem2C(Ar, (Elem2C*)((char*)A.Data + i * sizeof(Elem2C)));
            }
        }
        return Ar;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"ser_10571660");
        throw;
    }
}
}

#ifndef _W82_PLACEMENT_NEW
#define _W82_PLACEMENT_NEW
inline void* operator new(unsigned int, void* p) { return p; }
#endif
// --- repacked from Worker 4 tcc Wave 82 (0x10570EE0) ---
namespace w82_10570EE0 {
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
    char pad[64];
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
} // namespace w82_10570EE0

// --- repacked from Worker 4 tcc Wave 82 (0x105717E0) ---
namespace w82_105717E0 {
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
    char pad[60];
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
} // namespace w82_105717E0

// --- repacked from Worker 4 tcc Wave 82 (0x10571350) ---
namespace w82_10571350 {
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
    char p[12];
    __declspec(dllimport) Sub();
};
struct Elem {
    Sub s;
    char p1[4];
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
} // namespace w82_10571350

// --- repacked from Worker 4 tcc Wave 82 (0x10571060) ---
namespace w82_10571060 {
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
    char p[4];
    __declspec(dllimport) Sub();
};
struct Elem {
    Sub s;
    char p1[8];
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
} // namespace w82_10571060
