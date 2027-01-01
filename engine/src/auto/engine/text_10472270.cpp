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
