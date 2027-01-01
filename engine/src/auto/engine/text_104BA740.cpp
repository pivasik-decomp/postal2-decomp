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
