/* 13 functions from 0x10507050 to 0x10507F04, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 4 tcc Wave 7 (0x10507100) ---
namespace rp_w7_10507100 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct __declspec(dllimport) FName {
    int Index;
    int operator==(const FName& Other) const;
};
struct __declspec(dllimport) UObject {
    const FName GetFName() const;
};
struct Obj : public UObject {
    char pad[0x2b8];
    UObject* Parent;
    int HasName(FName N) {
        try {
            if (N == GetFName()) return 1;
            if (Parent && N == Parent->GetFName()) return 1;
            return 0;
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"Obj::HasName");
            throw;
        }
    }
};
}
extern "C" int trig_rp_w7_10507100(rp_w7_10507100::Obj* o, rp_w7_10507100::FName n) { return o->HasName(n); }

// --- repacked from Worker 4 tcc Wave 27 (0x10507210) ---
namespace w27_10507210 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct M80 { char pad[0x36c]; unsigned int flags; };
struct P1 {
    char pad[0x80];
    M80* m80;
    char pad2[0x2b4 - 0x84];
    unsigned int flags;
    void fn();
};
void P1::fn() {
    try {
        m80->flags &= ~0x100;
        flags |= 0x1000;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"fn");
        throw;
    }
}
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 40 (0x105073C0) ---
namespace w40_105073C0 {
void __fastcall f(char* s, int, void*) {
    try {
        for (int i = 0; i < *(int*)(s + 0x26c); i++)
            *(unsigned int*)((*(char***)(s + 0x268))[i] + 0x3c) |= 0x10;
        for (char* d = *(char**)(*(char**)(s + 0x80) + 0x414); d; d = *(char**)(d + 0x29c)) {
            for (int i = 0; i < *(int*)(d + 0x26c); i++) {
                char* e = (*(char***)(d + 0x268))[i];
                if (*(char**)(e + 0x30) == s)
                    *(unsigned int*)(e + 0x3c) |= 0x10;
            }
        }
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"f");
        throw;
    }
}
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 44 (0x10507BE0) ---
namespace w44_10507BE0 {
struct Target {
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
    virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91();
    virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95();
    virtual void v96(void*);
};
struct Elem { char pad[0x30]; Target* t; };
struct S { char pad[0x268]; Elem** arr; int num; void __thiscall h(int); int f(int a); };
int S::f(int a) { try { for (int i = 0; i < num; i++) arr[i]->t->v96(this); h(a); return 1; } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w44_10507BE0"); throw; } }
}

// --- repacked from Worker 4 tcc Wave 44 (0x105072D0) ---
namespace w44_105072D0 {
struct Node {
    char pad[0x1c4];
    unsigned int b0:1, b1:1, b2:1, b3:1;
    char pad2[0xd4];
    Node* next;
    void __thiscall h(int, int, int);
};
struct S { char pad[0x2bc]; Node* head; char pad2[8]; unsigned int flags; void f(); };
void S::f() { try { if (flags & 8) for (Node* n = head; n; n = n->next) n->h(1, n->b2, n->b3); } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w44_105072D0"); throw; } }
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 45 (0x105074D0) ---
namespace w45_105074D0 {
struct Node {
    char pad[0x1c4];
    unsigned int b0:1, b1:1, b2:1, b3:1;
    char pad2[0xd4];
    Node* next;
    void __thiscall h(int, int, int);
};
struct S { char pad[0x2bc]; Node* head; char pad2[8]; unsigned int flags; void f(); };
void S::f() { try { for (Node* n = head; n; n = n->next) if (n->b2 && n->b0) { n->h(0, n->b2, n->b3); flags |= 8; } } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w45_105074D0"); throw; } }
}

// --- repacked from Worker 4 tcc Wave 49 (0x10507050) ---
namespace w49_10507050 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct FName {
    int v;
    __declspec(dllimport) int operator==(const FName&) const;
};
struct UObject {
    __declspec(dllimport) const FName GetFName() const;
};
struct S : public UObject {
    int f(FName n);
};
int S::f(FName n) {
    try { return n == GetFName(); } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"tag"); throw; }
}
}

// --- repacked from Worker 4 tcc Wave 50 (0x105075D0) ---
namespace w50_105075D0 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct Obj { char pad[0x2b8]; int id; };
__declspec(noinline) Obj* cast(void* p) { static volatile void* v; v = p; return (Obj*)p; }
struct S {
    char pad[0x2b8];
    int id;
    __declspec(noinline) int fallback(void* p);
    int f(void* p);
};
int S::fallback(void* p) { static volatile void* v; v = p; return 0; }
int S::f(void* p) {
    try {
        Obj* o = cast(p);
        if (o && id == o->id) return 1;
        return fallback(p);
    } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"tag"); throw; }
}
}
