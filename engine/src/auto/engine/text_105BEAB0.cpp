/* 8 functions from 0x105BEAB0 to 0x105BFA20, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 26 (0x105BF6D0) ---
namespace w26_105BF6D0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct UObj {
    __declspec(dllimport) virtual void Destroy();
    void fn();
};
void UObj::fn() {
    try {
        UObj::Destroy();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"fn");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 59 (0x105BF0D0) ---
namespace w59_105BF0D0 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
extern __declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
struct FVector { float x, y, z; };
struct Inner {
    int call(void* a, FVector v1, FVector v2, int flag);
};
struct S {
    unsigned char pad[0x54];
    Inner* inner;
    int f(void* a, Inner* b, FVector v1, FVector v2, int extra);
};
int S::f(void* a, Inner* b, FVector v1, FVector v2, int extra) {
    try {
        if (inner != b) appFailAssert("e", "f", 0x36a);
        return inner->call(a, v1, v2, 0);
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
