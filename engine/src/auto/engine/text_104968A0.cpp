/* 6 functions from 0x104968A0 to 0x10497810, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 19 (0x10496E00) ---
namespace rp_w19_10496E00 {
extern "C" void __declspec(dllimport) appUnwindf(const wchar_t* Fmt, ...);
void __fastcall sub_10496E00(int a, int b);
void __fastcall fn_10496E00(int a, int b) {
    try {
        sub_10496E00(a, b);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"fn_10496E00");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 55 (0x10496BA0) ---
namespace w55_10496BA0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern __declspec(dllimport) int GIsEditor;
struct Item {
    void h();
};
struct V {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30();
    virtual void vf7c(int);
};
struct Sub {
    unsigned char pad0[0x2c];
    Item** Data;
    int Num;
    unsigned char pad1[0x40 - 0x34];
    V* p40;
};
struct S {
    unsigned char pad[0x84];
    Sub* p84;
    void h0();
    void f();
};
void S::f() {
    try {
        h0();
        if (GIsEditor) {
            p84->p40->vf7c(0);
            for (int i = 0; i < p84->Num; i++) {
                Item* It = p84->Data[i];
                if (It) It->h();
            }
        }
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
