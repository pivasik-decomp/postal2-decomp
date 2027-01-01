/* 7 functions from 0x104D3C70 to 0x104D4BC0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 49 (0x104D3C70) ---
namespace w49_104D3C70 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct S {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(int a, int b, const wchar_t* c, int d);
    void f(int a, int b, int c, int d);
};
void S::f(int a, int b, int c, int d) {
    try { v12(a, b, c ? L"yes" : L"no", d); } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"tag"); throw; }
}
}
