/* 6 functions from 0x104A2980 to 0x104A31D5, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 44 (0x104A2980) ---
namespace w44_104A2980 {
class FArchive { public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual FArchive& v6(void*);
};
struct S { char pad[0x34]; int a; char pad2[0x2c]; int b; int c; int d; int e; void __thiscall h(FArchive*); void f(FArchive* Ar); };
void S::f(FArchive* Ar) { try { h(Ar); Ar->v6(&a).v6(&e).v6(&b).v6(&d).v6(&c); } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w44_104A2980"); throw; } }
}

// --- repacked from Worker 4 tcc Wave 73 (0x104A3040) ---
namespace w73_104A3040 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
struct Sub {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37();
    virtual void ReleaseItem(int x); // 0x98
};
struct Obj {
    char pad[0x30];
    void* P30;
    char pad2[0x38];
    Sub* S6C;
    char pad3[0xcc];
    int Item13C;
    int pad4[2];
    int F148;
    char pad5[0x1c];
    void* P168;
    void __thiscall Cleanup();
};
void Obj::Cleanup() {
    try {
        if (!P30) appFailAssert("P30", "f.cpp", 0x11b);
        if (!S6C) appFailAssert("S6C", "f.cpp", 0x11c);
        if (P168) appFailAssert("P168", "f.cpp", 0x11d);
        S6C->ReleaseItem(Item13C);
        F148 = 0;
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"Cleanup");
        throw;
    }
}
}
