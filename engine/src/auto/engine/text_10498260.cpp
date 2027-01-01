/* 4 functions from 0x10498260 to 0x10498607, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 49 (0x10498530) ---
namespace w49_10498530 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
extern int GVal;
struct S {
    char pad[0x3ec];
    int v;
    __declspec(noinline) void inner();
    void f();
};
void S::inner() { static volatile int x; x = 1; }
void S::f() {
    try { GVal = v; inner(); } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"tag"); throw; }
}
}

// --- repacked from Worker 4 tcc Wave 54 (0x10498460) ---
namespace w54_10498460 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct Vec { float x, y, z; };
extern Vec GVec;
struct S {
    unsigned char pad[0x3f8];
    Vec V;
    void h1();
    void f();
};
void S::f() {
    try {
        GVec = V;
        h1();
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
