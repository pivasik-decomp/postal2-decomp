/* 5 functions from 0x105B84C0 to 0x105B9350, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 54 (0x105B87E0) ---
namespace w54_105B87E0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern __declspec(dllimport) int GIsEditor;
struct Sub {
    void h1();
};
struct Mid {
    unsigned char pad[0x84];
    Sub* p84;
};
struct S {
    unsigned char pad[0x80];
    Mid* p80;
    void h2();
    void f();
};
void S::f() {
    try {
        if (p80 && p80->p84 && GIsEditor)
            p80->p84->h1();
        h2();
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
