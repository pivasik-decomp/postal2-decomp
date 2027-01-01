/* 2 functions from 0x104B1870 to 0x104B19AC, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 59 (0x104B1870) ---
namespace w59_104B1870 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
void* __cdecl f2(void* a, void* b);
void* __cdecl f3(void* a, void* b);
void* __cdecl f4(void* a, void* b);
struct S {
    unsigned char pad[0x54];
    unsigned char m54[0x0c];
    unsigned char m60[0x0c];
    unsigned char m6c[0x0c];
    void f1(void* a);
    void f(void* a);
};
void S::f(void* a) {
    try {
        f1(a);
        f4(f3(f2(a, m54), m60), m6c);
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
