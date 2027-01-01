/* 12 functions from 0x10536740 to 0x10537580, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 10 (0x105372D0) ---
namespace w4_tcc10_0x105372D0 {
    __declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
    struct Cls {
        int m() {
            try {
                return *(int*)((char*)this + 0x34) < 0x30;
            } catch (wchar_t* Err) {
                throw Err;
            } catch (...) {
                appUnwindf(L"%s", L"w4_tcc10_0x105372D0");
                throw;
            }
        }
    };
    int (Cls::*p)() = &Cls::m;
}

// --- repacked from Worker 4 tcc Wave 20 (0x10536BE0) ---
namespace rp_w20_10536BE0 {
extern "C" void __declspec(dllimport) appUnwindf(const wchar_t* Fmt, ...);
struct __single_inheritance UObject;
struct FFrame { void* vf; void* Node; UObject* Object; unsigned char* Code; };
typedef void (UObject::*Native)(FFrame& Stack, void* Result);
extern __declspec(dllimport) Native GNatives[];
struct UObject {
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
    virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87();
    virtual void v88();
    void exec_10536BE0(FFrame& Stack, void* Result) {
        try {
            Stack.Code++;
            if (*Stack.Code == 0x42) {
                Stack.Code++;
                (Stack.Object->*GNatives[0x42])(Stack, 0);
            }
            v87();
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"exec_10536BE0");
            throw;
        }
    }
};
void (UObject::*pf_10536BE0)(FFrame&, void*) = &UObject::exec_10536BE0;
}
// --- repacked from Worker 4 tcc Wave 39 (0x10537370) ---
namespace w39_10537370 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct S {
    char pad[0x28];
    int a, b, c, d, e, f, g;
    unsigned char h;
    unsigned int flags;
    void fn() {
        try {
            c = 0; b = 0; e = 0; d = 0; a = 0; f = 0; h = 0;
            flags &= ~1u;
            g = 0;
        }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"fn"); throw; }
    }
};
void call_it(S* s) { s->fn(); }
}
// --- repacked from Worker 4 tcc Wave 39 (0x105371D0) ---
namespace w39_105371D0 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct S {
    char pad[0x34];
    int a, b;
    unsigned int c;
    int d;
    int fn(S* o) {
        try {
            if (a >= o->a && b >= o->b && (c | o->c) == o->c) {
                int lim = o->d > 0x4b0 ? o->d : 0x4b0;
                if (d <= lim) return 1;
            }
            return 0;
        }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"fn"); throw; }
    }
};
int call_it(S* s, S* o) { return s->fn(o); }
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 46 (0x10536740) ---
extern "C" int __cdecl _h_104F35E0(int);
namespace w46_10536740 {
struct Mat { int a[16]; };
struct Out { char pad[0x68]; int id; Mat m; int flag; int b; };
struct S { char pad[0x269]; unsigned char b; char pad2[2]; int id; int flag; char pad3[0x134]; Mat m; void f(char* base, int idx); };
void S::f(char* base, int idx) { try { Out* o = (Out*)(base + idx * 0x4c); o->id = _h_104F35E0(id); o->m = m; o->flag = (flag != 0); o->b = b; } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w46_10536740"); throw; } }
}

// --- repacked from Worker 4 tcc Wave 60 (0x105370B0) ---
namespace w60_105370B0 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct FName {
    int idx;
    __declspec(dllimport) FName(int e);
    FName(const FName& o) : idx(o.idx) {}
};
struct UObject { __declspec(dllimport) UObject* GetOuter() const; };
struct UClass { int x; };
extern UClass GCls;
struct S;
S* __cdecl create(UClass* cls, UObject* outer, FName name, int flags);
struct S : public UObject {
    unsigned char pad[0x28];
    int m28;
    int p2c;
    int p30;
    int m34;
    int m38;
    int m3c;
    int m40;
    S* f(S* other);
};
S* S::f(S* other) {
    try {
        S* r = create(&GCls, GetOuter(), FName(0), 4);
        r->m34 = (m34 <= other->m34) ? m34 : other->m34;
        r->m38 = (m38 <= other->m38) ? m38 : other->m38;
        r->m3c = other->m3c | m3c;
        r->m28 = other->m28 + m28;
        r->m40 = (m40 >= other->m40) ? m40 : other->m40;
        return r;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
