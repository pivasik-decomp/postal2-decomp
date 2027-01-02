/* 7 functions from 0x10472270 to 0x104731E0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 83 (0x104727A0) ---
namespace w83_104727A0 {
typedef wchar_t TCHAR;
struct FOutputDevice {
    __declspec(dllimport) void Logf(const TCHAR* Fmt, ...);
};
extern "C" __declspec(dllimport) FOutputDevice* GLog;
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
extern "C" int GFlag;
struct Sub { char pad[0x28]; unsigned char Flags; };
struct RealPlayer {
    char pad[0x3c - 4];
    unsigned char State;
    char pad2[0x288 - 0x3d];
    int View;
    Sub* sub;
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
    virtual void* GetViewport();
};
extern "C" void __stdcall funcA(void*);
extern "C" void __stdcall funcB(void*);
extern "C" void __stdcall funcC(Sub*, int);
void __stdcall Run(RealPlayer* P) {
    try {
        if (!GFlag) return;
        void* vp = P->GetViewport();
        if (!vp) return;
        if (P->State == 0xd) {
            P->State = 0;
        } else {
            GLog->Logf(L"msg");
        }
        Sub* s = P->sub;
        funcA(vp);
        funcB(vp);
        P->View = 0;
        try {
            if (s && !(s->Flags & 0x10))
                funcC(s, 1);
        } catch(TCHAR* Err) {
            throw Err;
        } catch(...) {
            appUnwindf(L"%s", L"inner");
            throw;
        }
    } catch(TCHAR* Err) {
        throw Err;
    } catch(...) {
        appUnwindf(L"%s", L"outer");
        throw;
    }
}
} // namespace w83_104727A0

// --- repacked from Worker 4 tcc Wave 83 (0x10472610) ---
namespace w83_10472610 {
typedef wchar_t TCHAR;
struct UClass;
struct UObject {
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
    __declspec(dllimport) virtual void PostLoad();
};
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
extern "C" int GFlag;
extern "C" UClass GSomeClass;
struct Obj : public UObject {
    char pad[0x6c - 4];
    UObject* Sub;
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40();
    virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
    virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52();
    virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56();
    virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60();
    virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68();
    virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72();
    virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76();
    virtual void* GetFoo();
    virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81();
    virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85();
    virtual void v86();
    virtual void* GetViewport();
};
extern "C" int __stdcall fnCheck(void*);
extern "C" void __stdcall fnA(Obj*);
extern "C" void __stdcall fnB(Obj*);
extern "C" void __stdcall fnC(void*);
extern "C" void __stdcall fnD(Obj*);
extern "C" void* __cdecl fnGetFromSub(UObject*);
extern "C" Obj* __cdecl fnGetAlt(Obj*);
void __stdcall Run(Obj* P) {
    try {
        if (!GFlag) return;
        if (P->GetFoo()) {
            if (fnCheck(P->GetFoo()))
                fnA(P);
            fnB(P);
            return;
        }
        if (P->Sub && P->Sub->IsA(&GSomeClass)) {
            fnC(fnGetFromSub(P->Sub));
            return;
        }
        Obj* alt = fnGetAlt(P);
        if (alt && alt->GetViewport()) {
            fnD(alt);
            return;
        }
    } catch(TCHAR* Err) {
        throw Err;
    } catch(...) {
        appUnwindf(L"%s", L"Run");
        throw;
    }
}
} // namespace w83_10472610

// --- repacked from Worker 4 tcc Wave 90 (0x10472270) ---
namespace w90_10472270 {
typedef wchar_t TCHAR;
struct FOutputDevice {
    __declspec(dllimport) void __cdecl Logf(const TCHAR* Fmt, ...);
};
__declspec(dllimport) extern FOutputDevice* GLog;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct Sub2 {
    char pad[0x28];
    int f28;
};
struct Sub1 {
    char pad[0x10120];
    int a, b, c;
};
struct Obj {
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
    virtual void v76();
    virtual int v77();
    char pad[0x80];
    Sub1* f84;
    char pad2[0x188];
    Sub2* f210;
};
extern int GFlag;
extern "C" int __stdcall w90_10337710(int h);
extern "C" void __stdcall w90_104723F0(Obj* o);
extern "C" int __stdcall w90_10338B70(int h);
extern "C" void __stdcall w90_1033CB40(int h);
extern "C" void __stdcall w90_10337060(int a, int b, int c);
extern "C" void __stdcall w90_104826B0(int h);

void __stdcall target_10472270(Obj* o) {
    try {
        if (!GFlag) return;
        if (!o->v77()) {
            GLog->Logf(L"g02_no");
            return;
        }
        int h = o->v77();
        if (w90_10337710(h)) {
            GLog->Logf(L"g02_yes");
            w90_104723F0(o);
        }
        if (w90_10338B70(h)) {
            w90_1033CB40(h);
            w90_10337060(o->f84->c, o->f84->b, o->f84->a);
        }
        w90_104826B0(h);
        o->f210->f28 = 0;
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"g02");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 102 (0x104723F0) ---
namespace w102_104723F0 {
typedef int INT;
typedef unsigned char BYTE;
typedef unsigned long DWORD;
typedef wchar_t TCHAR;

__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
#define GUARD try {
#define UNGUARD } catch (TCHAR* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"x"); throw; }

extern void* GKP;
struct Level {
    char pad10130[0x10130];
    void* p10130;
};
struct KParams {
    char pad3c[0x3c];
    void* Geom;
    char pad4c[0x4c - 0x40];
    DWORD Flags;
};
struct Actor {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
    virtual void v4c();
    virtual void* __thiscall GetKBody(); // +0x134
    char pad84[0x84 - 4];
    Level* XLevel;
    char pad210[0x210 - 0x88];
    void* KData;
};
struct NodeData {
    char pad50[0x50];
    void* Ptr;
};
struct ListNode {
    char pad14[0x14];
    NodeData* Data;
};

typedef void* (__stdcall *AllocFn)(INT, INT);
extern AllocFn GAlloc;

extern BYTE* __stdcall func_10337710(void* b);
extern KParams* __cdecl func_1046D420(void* p);
extern void* __stdcall func_103207F0(void* g);
extern void __stdcall func_1031E970(void* x);
extern void __stdcall func_1031E890(void* x);
extern ListNode* __cdecl func_10383D00(void* list);
extern ListNode* __cdecl func_10383D60(void* list, ListNode* n);
extern void __stdcall func_104727A0(void* p);
extern void __stdcall func_10471BC0(const TCHAR* s);
extern void __stdcall func_10321500(void* a, void* m);
extern void __stdcall func_10322490(void* a);
extern void __stdcall func_10337460(void* b, INT z);
extern void __stdcall func_10338CC0(void* b, void* m);
extern void __stdcall func_10321200(void* a);
extern const BYTE* __stdcall func_10338D70(void* b);
extern void __stdcall func_1033C680(void* b);
extern void __stdcall func_1033CBA0(void* b, void* p);
extern void __stdcall func_1033C6A0(void* b);

void __stdcall func_104723F0(Actor* A) {
    GUARD
    if (!GKP) return;
    Level* L = A->XLevel;
    void* Body = A->GetKBody();
    if (!Body || !L) return;
    BYTE* Model = func_10337710(Body);
    if (!Model) return;
                KParams* KP = func_1046D420(A->KData);
                if (KP) {
                    void* Geom = KP->Geom;
                    if (Geom) {
                        func_1031E970(func_103207F0(Geom));
                        func_1031E890(func_103207F0(Geom));
                        KP->Geom = 0;
                        KP->Flags &= ~4;
                    }
                }
                ListNode* N = func_10383D00(Model + 0x1fc);
                while (N) {
                    NodeData* D = N->Data;
                    N = func_10383D60(Model + 0x1fc, N);
                    if (D->Ptr) {
                        func_104727A0(D->Ptr);
                    }
                }
                func_10471BC0(L"b");
                void* Mat = GAlloc(0x40, 0x10);
                func_10471BC0(L"c");
                func_10321500(Model, Mat);
                func_10322490(Model);
                func_10337460(Body, 0);
                func_10338CC0(Body, Mat);
                func_10321200(Model);
                if (*func_10338D70(Body)) {
                    func_1033C680(Body);
                    func_1033CBA0(Body, L->p10130);
                    func_1033C6A0(Body);
                }
    UNGUARD
}
} // namespace w102_104723F0

// --- repacked from Worker 4 tcc Wave 104 (0x10472BF0) ---
namespace w104_10472BF0 {
typedef wchar_t TCHAR; typedef int INT; typedef unsigned int DWORD; typedef unsigned char BYTE;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
#define GUARD try {
#define UNGUARD(n) } catch (TCHAR* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L#n); throw; }

struct __declspec(dllimport) FOutputDevice {
    void __cdecl Logf(const TCHAR* Fmt, ...);
};
__declspec(dllimport) extern FOutputDevice* GLog;

struct FMalloc {
    virtual void v0(); virtual void v1();
    virtual void __thiscall Free(void* Original); // +0x08
};
__declspec(dllimport) extern FMalloc* GMalloc;

struct KarmaCtx {
    char padE018[0xe018];
    INT Count2; // +0xe018
    char padE234[0xe234 - 0xe01c];
    INT Count1; // +0xe234
};
extern KarmaCtx* GKP;

struct Level {
    char pad2c[0x2c];
    void** Actors;      // +0x2c
    INT ActorNum;       // +0x30
    char pad10120[0x10120 - 0x34];
    void* p10120;
    void* p10124;
    void* p10128;
    void* p1012c;
    void* p10130;
};

typedef void (__stdcall *FreeFn)(void*);
extern FreeFn GFree;

extern void __stdcall func_10472610(void* a);
extern void __stdcall func_1033CB40(void* p);
extern void __stdcall func_10337060(void* a, void* b, void* c);
extern void* __stdcall func_10338D70(void* p);
extern void* __stdcall func_10338CB0(void* p);
extern void __stdcall func_10338A90(void* p);
extern void __stdcall func_103388B0(void* s);
extern void __stdcall func_10337020(void* p);
extern void __stdcall func_1033C530(void* p);
extern void __stdcall func_1031D5E0(void* p);
extern void __cdecl func_10472900();

void __stdcall func_10472BF0(Level* L) {
    GUARD
    if (!GKP || !L->p10120 || !L->p10124 || !L->p10128)
        return;
    GLog->Logf(L"x");
    GUARD
        for (INT i = 0; i < L->ActorNum; i++) {
            if (L->Actors[i]) {
                func_10472610(L->Actors[i]);
            }
        }
    UNGUARD(a)
    GUARD
        if (L->p10130) {
            func_1033CB40(L->p10130);
            func_10337060(L->p10128, L->p10124, L->p10120);
            void* s = func_10338D70(L->p10130);
            void* d = func_10338CB0(L->p10130);
            func_10338A90(L->p10130);
            GKP->Count1--;
            L->p10130 = 0;
            func_103388B0(s);
            GKP->Count2--;
            GFree(d);
        }
    UNGUARD(b)
    GUARD
        if (L->p10128) {
            func_10337020(L->p10128);
            L->p10128 = 0;
        }
    UNGUARD(c)
    GUARD
        if (L->p10124) {
            func_1033C530(L->p10124);
            L->p10124 = 0;
        }
    UNGUARD(d)
    GUARD
        if (L->p10120) {
            func_1031D5E0(L->p10120);
            L->p10120 = 0;
        }
    UNGUARD(e)
    GUARD
        if (L->p1012c) {
            GMalloc->Free(L->p1012c);
            L->p1012c = 0;
        }
    UNGUARD(f)
    func_10472900();
    UNGUARD(g)
}
} // namespace w104_10472BF0
