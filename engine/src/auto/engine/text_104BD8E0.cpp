/* 21 functions from 0x104BD8E0 to 0x104BE84C, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 4 tcc Wave 4 (0x104BE6D0) ---
namespace rp_w4_104BE6D0 {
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
struct Elem { char pad[8]; };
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


// --- repacked from Worker 4 tcc Wave 6 (0x104BDDF0) ---
namespace rp_w6_104BDDF0 {
struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    ~FArray();
};
struct TArr : public FArray {
    void Remove(int Index, int Count = 1);
    ~TArr() {
        Remove(0, ArrayNum);
    }
};
}
extern "C" void trig_rp_w6_104BDDF0(rp_w6_104BDDF0::TArr* a) { a->~TArr(); }


// --- repacked from Worker 4 tcc Wave 8 (0x104BE560) ---
namespace rp_w8_104BE560 {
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
void* __cdecl operator new(unsigned int Size, rp_w8_104BE560::FArray& Arr);
namespace rp_w8_104BE560 {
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

// --- repacked from Worker 4 tcc Wave 8 (0x104BE2A0) ---
namespace rp_w8_104BE2A0 {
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

// --- repacked from Worker 4 tcc Wave 14 (0x104BE400) ---
namespace w4_tcc14_0x104BE400 {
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
        catch (...) { appUnwindf(L"%s", L"w4_tcc14_0x104BE400"); throw; }
    }
}


// --- repacked from Worker 4 tcc Wave 15 (0x104BDE60) ---
namespace rp_w15_104BDE60 {
struct Sub { ~Sub(); };
struct S { int pad; Sub m; ~S() {} };
void _use(S* p) { p->~S(); }
}

// --- repacked from Worker 4 tcc Wave 24 (0x104BDEC0) ---
namespace w24_104BDEC0 {
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct FArchive {};
struct S20 { int a, b, c, d, e; };
FArchive& __cdecl ser_f(FArchive& Ar, int& V);
FArchive& __cdecl ser_e(FArchive& Ar, int& V);
FArchive& __cdecl ser_s20(FArchive& Ar, S20& S) {
    try {
        return ser_e(ser_f(ser_f(ser_f(ser_f(Ar, S.a), S.b), S.c), S.d), S.e);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"w24_104BDEC0");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 24 (0x104BDFB0) ---
namespace w24_104BDFB0 {
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct FArchive {};
struct S16 { int a, b, c, d; };
FArchive& __cdecl ser_f(FArchive& Ar, int& V);
FArchive& __cdecl ser_s16(FArchive& Ar, S16& S) {
    try {
        return ser_f(ser_f(ser_f(ser_f(Ar, S.a), S.b), S.c), S.d);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"w24_104BDFB0");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 29 (0x104BDAC0, 0x104BDB50) ---
namespace w29_104BD8E0 {
struct FArray {
    __declspec(dllimport) FArray();
    __declspec(dllimport) ~FArray();
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
struct TArrMap : public FArray {
    TArrMap() : FArray() {}
    ~TArrMap() {}
};
struct TMapBase_104BDAC0 {
    TArrMap Pairs;
    int* Hash;
    int HashCount;
    void Relax();
    TMapBase_104BDAC0();
    ~TMapBase_104BDAC0();
};
TMapBase_104BDAC0::TMapBase_104BDAC0() : Pairs() {
    Hash = 0;
    HashCount = 8;
    Relax();
}
struct TMapBase_104BDB50 {
    TArrMap Pairs;
    int* Hash;
    int HashCount;
    void Relax();
    TMapBase_104BDB50();
    ~TMapBase_104BDB50();
};
TMapBase_104BDB50::TMapBase_104BDB50() : Pairs() {
    Hash = 0;
    HashCount = 8;
    Relax();
}
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 42 (0x104BE090) ---
namespace w42_104BE090 {
struct V { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void* v18(void*); };
int __cdecl helper(void*, void*);
int __cdecl f(V* a, char* b) {
    try {
        void* r = a->v18(b);
        return helper(r, b + 4);
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(L"%s", L"f"); throw; }
}
}
// --- repacked from Worker 4 tcc Wave 67 (0x104BE150) ---
namespace w67_104BE150 {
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
} // namespace w67_104BE150
