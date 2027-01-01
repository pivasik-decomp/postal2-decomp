/* 5 functions from 0x104F1EE0 to 0x104F22B2, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 50 (0x104F20C0) ---
namespace w50_104F20C0 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
__declspec(noinline) int valid(void* p) { static volatile void* v; v = p; return p != 0; }
struct S {
    __declspec(noinline) void* find(void* a, int b);
    void* f(void* a, int b);
};
void* S::find(void* a, int b) { static volatile int v; v = b; return a; }
void* S::f(void* a, int b) {
    try {
        if (!a) return 0;
        void* r;
        do {
            r = find(a, b);
        } while (!valid(r));
        return r;
    } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"tag"); throw; }
}
}
