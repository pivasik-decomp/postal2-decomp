/* 11 functions from 0x104D1F60 to 0x104D2F60, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 43 (0x104D2A90) ---
namespace w43_104D2A90 {
__declspec(dllimport) wchar_t* appStaticString1024();
struct S {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(int, int, wchar_t*, int, int);
    wchar_t* f(int a, int b, int c);
};
wchar_t* S::f(int a, int b, int c) { try { wchar_t* s = appStaticString1024(); v4(a, b, s, 0x400, c); return s; } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w43_104D2A90"); throw; } }
}

// --- repacked from Worker 4 tcc Wave 51 (0x104D25F0) ---
namespace w51_104D25F0 {
__declspec(dllimport) int __cdecl appAtoi(const wchar_t*);
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct S {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int GetString(const wchar_t*, const wchar_t*, wchar_t*, int, const wchar_t*);
    int fn(const wchar_t*, const wchar_t*, int*, const wchar_t*);
};
int S::fn(const wchar_t* Sec, const wchar_t* Key, int* Val, const wchar_t* File) {
    try {
        wchar_t Buf[80];
        if (GetString(Sec, Key, Buf, 80, File)) {
            *Val = appAtoi(Buf);
            return 1;
        }
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"w51_104D25F0");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 60 (0x104D2B50) ---
namespace w60_104D2B50 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
extern "C" void* __cdecl memset(void*, int, unsigned int);
struct FString {
    __declspec(dllimport) FString& operator=(const wchar_t* S);
};
struct S {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int vf10(const wchar_t* s, const wchar_t* k, wchar_t* buf, int n, const wchar_t* fn);
    int f(const wchar_t* s, const wchar_t* k, FString* out, const wchar_t* fn);
};
int S::f(const wchar_t* s, const wchar_t* k, FString* out, const wchar_t* fn) {
    try {
        wchar_t buf[0x1000];
        buf[0] = 0;
        memset(buf + 1, 0, 0x1ffe);
        int r = vf10(s, k, buf, 0x1000, fn);
        *out = buf;
        return r;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
