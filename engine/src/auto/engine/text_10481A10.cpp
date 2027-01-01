/* 15 functions from 0x10481A10 to 0x10482960, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 19 (0x104828A0) ---
namespace rp_w19_104828A0 {
extern "C" void __declspec(dllimport) appUnwindf(const wchar_t* Fmt, ...);
extern "C" __declspec(dllimport) wchar_t* appStrncpy(wchar_t* Dest, const wchar_t* Src, int MaxLen);
extern unsigned char* GPtr_104828A0;
struct S {
    void fn_104828A0(const wchar_t* Src) {
        try {
            appStrncpy((wchar_t*)(GPtr_104828A0 + 0xe01c), Src, 0x100);
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"fn_104828A0");
            throw;
        }
    }
};
void (S::*pf_104828A0)(const wchar_t*) = &S::fn_104828A0;
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct _w42_FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern _w42_FMalloc* GMalloc;

// --- repacked from Worker 4 tcc Wave 42 (0x104823F0) ---
namespace w42_104823F0 {
struct S {
    void f(void* p) {
        try { GMalloc->Free(p); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"f"); throw; }
    }
};
void force(S* s, void* p) { s->f(p); }
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 44 (0x10481F80) ---
namespace w44_10481F80 {
struct Vec { float x, y, z; };
void __stdcall f(Vec* out, const Vec* in) { try { float s = 3.14f; out->x = in->x * s; out->y = in->y * s; out->z = in->z * s; } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w44_10481F80"); throw; } }
}

// --- repacked from Worker 4 tcc Wave 49 (0x10482260) ---
namespace w49b_10482260 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct FMalloc { virtual int f0(int, const wchar_t*); };
__declspec(dllimport) extern FMalloc* GMalloc;
extern wchar_t* GBase;
struct S {
    int f(int n);
};
int S::f(int n) {
    try { return GMalloc->f0(n, GBase + 0x700e); } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"tag"); throw; }
}
}

// --- repacked from Worker 4 tcc Wave 49 (0x104824A0) ---
namespace w49b_104824A0 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct FMalloc { virtual int f0(int, const wchar_t*); virtual int f1(int, int, const wchar_t*); };
__declspec(dllimport) extern FMalloc* GMalloc;
extern wchar_t* GBase;
struct S {
    int f(int a, int b);
};
int S::f(int a, int b) {
    try { return GMalloc->f1(a, b, GBase + 0x700e); } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"tag"); throw; }
}
}

// --- repacked from Worker 4 tcc Wave 50 (0x10482320) ---
namespace w50_10482320 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct FMalloc { virtual unsigned char* f0(unsigned int, const wchar_t*); };
__declspec(dllimport) extern FMalloc* GMalloc;
extern wchar_t* GBase;
struct S {
    unsigned char* f(unsigned int n);
};
unsigned char* S::f(unsigned int n) {
    try {
        unsigned char* p = GMalloc->f0(n, GBase + 0x700e);
        for (unsigned int i = 0; i < n; i++) p[i] = 0;
        return p;
    } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"tag"); throw; }
}
}
