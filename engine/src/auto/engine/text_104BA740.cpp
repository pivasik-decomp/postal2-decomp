/* 3 functions from 0x104BA740 to 0x104BA996, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 40 (0x104BA740) ---
namespace w40_104BA740 {
struct FVec {
    float x, y, z;
    inline FVec& operator-=(const FVec& v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
};
struct FBox { FVec Min, Max; unsigned char IsValid; };
struct A { char p[0xe0]; FVec loc; char p2[0x31c - 0xec]; FBox box; };
struct S {
    char p[0x54]; A* a;
    FBox f(int) {
        try {
            FBox b = a->box;
            b.Min -= a->loc;
            b.Max -= a->loc;
            return b;
        } catch (const wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"f");
            throw;
        }
    }
};
FBox __declspec(noinline) force(S* s, int x) { return s->f(x); }
}

// --- repacked from Worker 4 tcc Wave 59 (0x104BA8A0) ---
namespace w59_104BA8A0 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct FVector { float x, y, z; };
struct FPlane {
    float x, y, z, w;
    __declspec(dllimport) FPlane(const FVector& V);
    __declspec(dllimport) FPlane operator-=(const FPlane& P);
};
struct FSphere : public FPlane {
    __declspec(dllimport) FSphere(const FVector* Pts, int Count);
};
struct FBox {
    __declspec(dllimport) FVector& GetExtrema(int i);
};
struct Inner {
    unsigned char p0[0xe0];
    FVector vec;
    unsigned char p1[0x31c - 0xe0 - 12];
    FBox box;
};
struct S {
    unsigned char pad[0x54];
    Inner* inner;
    FSphere f(int dummy);
};
FSphere S::f(int dummy) {
    try {
        FSphere Sp(&inner->box.GetExtrema(0), 2);
        FPlane Pl(inner->vec);
        Sp -= Pl;
        return Sp;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
