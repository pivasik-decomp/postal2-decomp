/* 3 functions from 0x104B6680 to 0x104B6E25, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 50 (0x104B6680) ---
namespace w50_104B6680 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
__declspec(dllimport) extern int GIsRunning;
struct Sub2 {
    __declspec(noinline) int go(int a, int b);
};
int Sub2::go(int a, int b) { static volatile int v; v = a+b; return v; }
struct Sub1 {
    char pad[0x84];
    Sub2* s2;
};
struct S {
    char pad[0x30];
    Sub1* s1;
    int f(int x, int a, int b);
};
int S::f(int x, int a, int b) {
    try {
        if (!GIsRunning) return 0;
        Sub2* p = s1->s2;
        if (!p) return 0;
        return p->go(a, b);
    } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"tag"); throw; }
}
}
