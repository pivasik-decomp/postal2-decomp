/* 1055CEF0 */
// --- repacked from Worker 3 Wave 9 (0x1055D690) ---
struct ActionD690 {
    unsigned char pad[0x34];
    unsigned char State;
    unsigned char pad2[0x44 - 0x35];
    float Start;
    float End;
};
struct GroupD690 {
    unsigned char pad[0x3c];
    ActionD690** Actions;
    int NumActions;
};
struct ControllerD690 {
    unsigned char pad[0x268];
    GroupD690** Groups;
    int NumGroups;
    void Update(float t);
};
void ControllerD690::Update(float t) {
    for (int i = 0; i < NumGroups; i++) {
        for (int j = 0; j < Groups[i]->NumActions; j++) {
            ActionD690* a = Groups[i]->Actions[j];
            if (t < a->Start) {
                a->State = 0;
            } else if (t >= a->Start && t <= a->End) {
                a->State = 1;
            } else if (t > a->End) {
                a->State = 3;
            }
        }
    }
}

// --- repacked from Worker 4 tcc Wave 23 (0x1055CEF0) ---
namespace w23_1055CEF0 {
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct G2 {
    void c1();
    void c2();
    void wrap2();
};
void G2::wrap2() {
    try {
        c1();
        c2();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"w23_1055CEF0");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 23 (0x1055D060) ---
namespace w23_1055D060 {
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct G2 {
    void c1();
    void c2();
    void wrap2();
};
void G2::wrap2() {
    try {
        c1();
        c2();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"w23_1055D060");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 26 (0x1055D110) ---
namespace w26_1055D110 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct GHelper { void __thiscall call_it(); };
extern GHelper* G_Obj;
struct UObj {
    __declspec(dllimport) virtual void PostEditChange();
    void fn();
};
void UObj::fn() {
    try {
        UObj::PostEditChange();
        if (G_Obj) G_Obj->call_it();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"fn");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 26 (0x1055D1D0) ---
namespace w26_1055D1D0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct GHelper { void __thiscall call_it(); };
extern GHelper* G_Obj;
struct UObj {
    __declspec(dllimport) virtual void PostEditChange();
    void fn();
};
void UObj::fn() {
    try {
        UObj::PostEditChange();
        if (G_Obj) G_Obj->call_it();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"fn");
        throw;
    }
}
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 43 (0x1055D340) ---
namespace w43_1055D340 {
class UObject { public: __declspec(dllimport) virtual void PostLoad(); };
struct Obj { char pad[0x28]; unsigned int flags; };
struct S : UObject { char pad[0x24]; Obj* p; void f(); };
void S::f() { try { UObject::PostLoad(); if (p && (p->flags & 0x10)) p = 0; } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w43_1055D340"); throw; } }
}

// --- repacked from Worker 4 tcc Wave 43 (0x1055D400) ---
namespace w43_1055D400 {
class UObject { public: __declspec(dllimport) virtual void PostLoad(); };
struct Obj { char pad[0x28]; unsigned int flags; };
struct S : UObject { char pad[0x50]; Obj* p; void f(); };
void S::f() { try { UObject::PostLoad(); if (p && (p->flags & 0x10)) p = 0; } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w43_1055D400"); throw; } }
}

// --- repacked from Worker 4 tcc Wave 49 (0x1055D290) ---
namespace w49_1055D290 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct G { __declspec(noinline) void go(); };
void G::go() { static volatile int v; v = 1; }
extern G* GPtr;
struct S {
    void f();
};
void S::f() {
    try { if (GPtr) GPtr->go(); } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"tag"); throw; }
}
}

// --- repacked from Worker 4 tcc Wave 54 (0x1055CFA0) ---
namespace w54_1055CFA0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct Obj {
    void h2();
};
extern Obj* GObj;
void h1();
void f() {
    try {
        h1();
        if (GObj) GObj->h2();
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
