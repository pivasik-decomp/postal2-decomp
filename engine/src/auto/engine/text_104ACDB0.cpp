/* 4 functions from 0x104ACDB0 to 0x104AD3B3, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 tcc Wave 38 (0x104AD2E0) ---
namespace w38_104ACDB0_104AD2E0 {}
namespace w38_104AD2E0 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct Vec { float x, y, z; };
struct S {
    char pad[0x278];
    unsigned int flags;
    char pad2[8];
    Vec v;
    void fn(Vec a) {
        try { flags |= 0x40; v = a; }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"fn"); throw; }
    }
};
void call_it(S* s, Vec a) { s->fn(a); }
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 40 (0x104ACDB0) ---
namespace w40_104ACDB0 {
struct Del { virtual void m0(); virtual void m1(); virtual void m2(); virtual void dtor(int); };
void __fastcall f(char* s, int) {
    try {
        Del* p1 = *(Del**)(s + 0x61c);
        if (p1) p1->dtor(1);
        *(Del**)(s + 0x61c) = 0;
        Del* p2 = *(Del**)(s + 0x624);
        if (p2) p2->dtor(1);
        *(Del**)(s + 0x624) = 0;
        Del* p3 = *(Del**)(s + 0x614);
        if (p3) p3->dtor(1);
        *(Del**)(s + 0x614) = 0;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"f");
        throw;
    }
}
}
