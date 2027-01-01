/* 2 functions from 0x1048E820 to 0x1048E94C, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 49 (0x1048E820) ---
namespace w49_1048E820 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
__declspec(noinline) int h1(void* a, void* b) { static volatile void* v; v = a; return b != 0; }
__declspec(noinline) void h2(void* a, void* b) { static volatile void* v; v = b; }
struct S {
    void f(void* p);
};
void S::f(void* p) {
    try { if (h1(this, p)) h2(p, this); } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"tag"); throw; }
}
}
