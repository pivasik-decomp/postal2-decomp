/* 6 functions from 0x104E57D0 to 0x104E63EC, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 44 (0x104E5A10) ---
namespace w44_104E5A10 {
class UObject { public: __declspec(dllimport) virtual void Destroy(); };
struct Del { virtual void v0(); virtual void v1(); virtual void v2(); virtual void dtor(int); };
struct S : UObject { char pad[0x38]; Del* a; char pad2[0x48]; Del* b; void f(); };
void S::f() { try { if (a) { a->dtor(1); a = 0; } if (b) { b->dtor(1); b = 0; } UObject::Destroy(); } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w44_104E5A10"); throw; } }
}

// --- repacked from Worker 4 tcc Wave 50 (0x104E5940) ---
namespace w50_104E5940 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct Sub { virtual ~Sub(); };
__declspec(noinline) void __stdcall h1(void* p) { static volatile void* v; v = p; }
struct S {
    char pad[0xf4];
    Sub* sub;
    __declspec(noinline) void h2();
    void f();
};
void S::h2() { static volatile int v; v = 2; }
void S::f() {
    try {
        if (sub) { delete sub; sub = 0; }
        h1(this);
        h2();
    } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"tag"); throw; }
}
}
