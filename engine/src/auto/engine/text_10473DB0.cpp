/* 4 functions from 0x10473DB0 to 0x10474181, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 63 (0x10473DB0) ---
namespace w63_10473DB0 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
#define GUARD try {
#define UNGUARD } catch (TCHAR* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"x"); throw; }
struct __declspec(dllimport) FFeedbackContext {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual void MapCheck_Add(int Type, void* Actor, const TCHAR* Msg);
};
extern __declspec(dllimport) FFeedbackContext* GWarn;
struct Inner23 { char pad[0x210]; int flag; };
struct S23 {
    char pad[0x28c];
    Inner23* a;
    Inner23* b;
    void base();
    void f_R23();
};
void S23::f_R23() {
    GUARD
    base();
    if (!a && !b) GWarn->MapCheck_Add(0, this, L"a");
    if ((a && !a->flag) || (b && !b->flag)) GWarn->MapCheck_Add(0, this, L"b");
    UNGUARD
}
#undef GUARD
#undef UNGUARD
}

// --- repacked from Worker 4 tcc Wave 64 (0x10474040) ---
namespace w64_10474040 {
typedef wchar_t TCHAR;
typedef unsigned int DWORD;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
#define GUARD try {
#define UNGUARD } catch (TCHAR* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"x"); throw; }
void* __stdcall f_3209D0(void* p);
void __stdcall f_3209F0(void* p, float v);
void __stdcall f_320A20(void* p, float v);
void __stdcall f_320A50(void* p, float v);
struct S36 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75();
    virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83();
    virtual void v84(); virtual void v85(); virtual void v86();
    virtual void* getObj();
    char pad_v[0x28 - 4];
    DWORD flags;
    char pad[0x288 - 0x2c];
    void* ptr;
    char pad2[0x2e8 - 0x28c];
    float a, b, c;
    void f_R36();
};
void S36::f_R36() {
    GUARD
    if (flags & 0x10) return;
    if (!ptr) return;
    void* h = f_3209D0(getObj());
    if (!h) return;
    f_3209F0(h, a * 2.0f);
    f_320A20(h, b);
    f_320A50(h, c);
    UNGUARD
}
#undef GUARD
#undef UNGUARD
}
