/* 7 functions from 0x105A4600 to 0x105A5560, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 50 (0x105A5130) ---
namespace w50_105A5130 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct S {
    char pad[8];
    int n;
    __declspec(noinline) void inner(int a, int b, int c, int d, const wchar_t* s);
    int f(int a, int b);
};
void S::inner(int a, int b, int c, int d, const wchar_t* s) { static volatile int v; v = a+b+c+d; }
int S::f(int a, int b) {
    try {
        int t = n;
        inner(a, b, -1, t - 1, L"s");
        return 1;
    } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"tag"); throw; }
}
}
