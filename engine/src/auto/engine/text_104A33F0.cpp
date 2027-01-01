/* 11 functions from 0x104A33F0 to 0x104A43D5, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 49 (0x104A35C0) ---
namespace w49b_104A35C0 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct FString {
    __declspec(dllimport) FString(const wchar_t*);
    __declspec(dllimport) ~FString();
    char pad[0xc];
};
FString __stdcall f() {
    try { return FString(L"s"); } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"tag"); throw; }
}
}

// --- repacked from Worker 4 tcc Wave 50 (0x104A34E0) ---
namespace w50b_104A34E0 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct FMalloc { virtual void d0(); virtual void d1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
struct UObject { __declspec(dllimport) virtual void Destroy(); char pad[0x30]; };
struct S : public UObject {
    void* p[2];
    void f();
};
void S::f() {
    try {
        UObject::Destroy();
        for (unsigned int i = 0; i < 2; i++) {
            if (p[i]) {
                GMalloc->Free(p[i]);
                p[i] = 0;
            }
        }
    } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"tag"); throw; }
}
}
// --- repacked from Worker 4 tcc Wave 67 (0x104A4260) ---
namespace w67_104A4260 {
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
} // namespace w67_104A4260
