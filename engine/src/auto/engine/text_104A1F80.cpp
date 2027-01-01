/* 2 functions from 0x104A1F80 to 0x104A20A8, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 59 (0x104A1F80) ---
namespace w59_104A1F80 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
extern __declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
struct Target {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void vf18(int x);
};
struct Sub {
    void* Data;
    int Num;
    int find(int a);
};
struct S {
    unsigned char pad[0x13c];
    Target* tgt;
    unsigned char pad2[0x164 - 0x140];
    Sub sub;
    void f(int a);
};
void S::f(int a) {
    try {
        if (!sub.Num) appFailAssert("e", "f", 0x337);
        tgt->vf18(sub.find(a));
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
