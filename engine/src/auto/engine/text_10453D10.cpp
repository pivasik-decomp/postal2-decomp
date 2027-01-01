/* 2 functions from 0x10453D10 to 0x10453DC3, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 42 (0x10453D10) ---
namespace w42_10453D10 {
void __cdecl helper(int, int);
struct S {
    char p[0x1c]; int a; int b;
    void f() {
        try { helper(a, b); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"f"); throw; }
    }
};
void force(S* s) { s->f(); }
}
