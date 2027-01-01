/* 10 functions from 0x1047AFE0 to 0x1047BED0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 12 (0x1047BA30) ---
namespace w4_tcc12_0x1047BA30 {
    __declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
    struct UObject { int dummy; };
    struct FFrame { void* p0; void* p4; UObject* Object; unsigned char* Code; };
    typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
    __declspec(dllimport) extern Native GNatives[];
    struct Member { char pad[0x30]; float Val; };
    struct D {
        char pad[0x210];
        Member* M;
        void execF(FFrame& Stack, void* const Result) {
            try {
                Stack.Code++;
                if (*Stack.Code == 0x42) {
                    Stack.Code++;
                    (Stack.Object->*GNatives[0x42])(Stack, 0);
                }
                if (!M) return;
                *(float*)Result = M->Val;
            } catch (wchar_t* Err) { throw Err; }
            catch (...) { appUnwindf(L"%s", L"w4_tcc12_0x1047BA30"); throw; }
        }
    };
    void (D::*p)(FFrame&, void* const) = &D::execF;
}

// --- repacked from Worker 4 tcc Wave 12 (0x1047BB40) ---
namespace w4_tcc12_0x1047BB40 {
    __declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
    struct UObject { int dummy; };
    struct FFrame { void* p0; void* p4; UObject* Object; unsigned char* Code; };
    typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
    __declspec(dllimport) extern Native GNatives[];
    struct Member { char pad[0x38]; float Val; };
    struct D {
        char pad[0x210];
        Member* M;
        void execF(FFrame& Stack, void* const Result) {
            try {
                Stack.Code++;
                if (*Stack.Code == 0x42) {
                    Stack.Code++;
                    (Stack.Object->*GNatives[0x42])(Stack, 0);
                }
                if (!M) return;
                *(float*)Result = M->Val;
            } catch (wchar_t* Err) { throw Err; }
            catch (...) { appUnwindf(L"%s", L"w4_tcc12_0x1047BB40"); throw; }
        }
    };
    void (D::*p)(FFrame&, void* const) = &D::execF;
}

// --- repacked from Worker 4 tcc Wave 19 (0x1047AFE0) ---
namespace rp_w19_1047AFE0 {
extern "C" void __declspec(dllimport) appUnwindf(const wchar_t* Fmt, ...);
struct __single_inheritance UObject;
struct FFrame { void* vf; void* Node; UObject* Object; unsigned char* Code; };
typedef void (UObject::*Native)(FFrame& Stack, void* Result);
extern __declspec(dllimport) Native GNatives[];
struct Level { char pad[0x10124]; int Flag; };
struct Sub;
void __stdcall helper_1047AFE0(Sub* A, Sub* B);
void __stdcall helper_1047B210(Sub* A, Sub* B);
struct UObject {
    char pad[0x80];
    Level* XLevel;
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
    virtual Sub* GetSub();
    void exec_1047AFE0(FFrame& Stack, void* Result) {
        try {
            UObject* P = 0;
            int B = *Stack.Code++;
            (Stack.Object->*GNatives[B])(Stack, &P);
            Stack.Code++;
            if (*Stack.Code == 0x42) {
                Stack.Code++;
                (Stack.Object->*GNatives[0x42])(Stack, 0);
            }
            if (!P || !XLevel || !XLevel->Flag) return;
            Sub* A = GetSub();
            Sub* B2 = P->GetSub();
            if (A && B2 && A != B2) {
                helper_1047AFE0(A, B2);
            }
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"exec_1047AFE0");
            throw;
        }
    }
    void exec_1047B210(FFrame& Stack, void* Result) {
        try {
            UObject* P = 0;
            int B = *Stack.Code++;
            (Stack.Object->*GNatives[B])(Stack, &P);
            Stack.Code++;
            if (*Stack.Code == 0x42) {
                Stack.Code++;
                (Stack.Object->*GNatives[0x42])(Stack, 0);
            }
            if (!P || !XLevel || !XLevel->Flag) return;
            Sub* A = GetSub();
            Sub* B2 = P->GetSub();
            if (A && B2 && A != B2) {
                helper_1047B210(A, B2);
            }
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"exec_1047B210");
            throw;
        }
    }
};
void (UObject::*pf_1047AFE0)(FFrame&, void*) = &UObject::exec_1047AFE0;
void (UObject::*pf_1047B210)(FFrame&, void*) = &UObject::exec_1047B210;
}

// --- repacked from Worker 4 tcc Wave 78 (0x1047B510) ---
namespace w78_1047B510 {
typedef wchar_t TCHAR;
typedef unsigned char BYTE;
typedef unsigned int DWORD;

struct FVector {
    float X, Y, Z;
    __declspec(dllimport) FVector();
};

struct UProperty {};
struct UObject {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(UProperty* P);
};

struct FFrame {
    char pad0[8];
    UObject* Object;
    BYTE* Code;
    __forceinline void Step(UObject* Context, void* const Result);
};

typedef void (__thiscall *Native)(UObject*, FFrame&, void* const);
extern __declspec(dllimport) Native GNatives[];
extern __declspec(dllimport) BYTE* GPropAddr;
extern __declspec(dllimport) UObject* GPropObject;
extern __declspec(dllimport) UProperty* GProperty;
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);

__forceinline void FFrame::Step(UObject* Context, void* const Result) {
    int B = *Code++;
    (GNatives[B])(Context, *this, Result);
}

struct Sub158 {
    char pad[0x40];
    FVector v40;
};
struct Sub150 {
    char pad[0x158];
    Sub158* p158;
};
struct Res798 {
    char pad[0x68];
    FVector v68;
};
extern "C" Res798* __cdecl func_10479800(void*);

struct AObj : public UObject {
    char pad_0[0x150 - 4];
    Sub150* p150;
    char pad_1[0x210 - 0x154];
    void* p210;

    void func_1047B510(FFrame& Stack, void* const Result);
};

void AObj::func_1047B510(FFrame& Stack, void* const Result) {
    try {
        FVector V;
        GPropAddr = 0;
        Stack.Step(Stack.Object, &V);
        if (GPropObject)
            GPropObject->v24(GProperty);
        FVector& Out = GPropAddr ? *(FVector*)GPropAddr : V;
        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            (GNatives[0x42])(Stack.Object, Stack, 0);
        }
        if (!p210)
            return;
        Res798* r = func_10479800(p210);
        if (r) {
            Out = r->v68;
        } else if (p150 && p150->p158) {
            Out = p150->p158->v40;
        }
    } catch(TCHAR* Err) {
        throw Err;
    } catch(...) {
        appUnwindf(L"%s", L"AObj::func_1047B510");
        throw;
    }
}
} // namespace w78_1047B510

// --- repacked from Worker 4 tcc Wave 79 (0x1047B360) ---
namespace w79_1047B360 {
typedef wchar_t TCHAR;
typedef unsigned char BYTE;
struct UClass {};
struct UObject {
    __declspec(dllimport) int IsA(UClass* SomeBaseClass) const;
};
struct FOutputDevice {
    __declspec(dllimport) void Logf(const TCHAR* Fmt, ...);
};
struct FFrame {
    char pad0[8];
    UObject* Object;
    BYTE* Code;
};
typedef void (__thiscall *Native)(UObject*, FFrame&, void* const);
extern __declspec(dllimport) Native GNatives[];
extern __declspec(dllimport) FOutputDevice* GLog;
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
extern UClass GClass;

struct VObj {
    virtual void v0();
    virtual void v1();
    virtual void v2(UObject*); // 0x08
    virtual void v3(UObject*); // 0x0c
};
struct Sub84 {
    char pad[0xf4];
    VObj* pF4;
};
struct BObj {
    char pad0[0x2f0];
    void* p2f0;
    char pad1[0x314 - 0x2f4];
    BYTE b314;
};
extern "C" BObj* __cdecl func_1046D4B0(UObject*);
extern "C" void __stdcall func_10472F50(BObj*);

struct AObj : public UObject {
    char pad0[0x6c];
    UObject* p6c;
    char pad1[0x84 - 0x70];
    Sub84* p84;
    char pad2[0x1c4 - 0x88];
    unsigned int bFlag : 1;

    void func_1047B360(FFrame& Stack, void* const Result);
};

void AObj::func_1047B360(FFrame& Stack, void* const Result) {
    try {
        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            (GNatives[0x42])(Stack.Object, Stack, 0);
        }
        if (!p6c || !p6c->IsA(&GClass)) {
            GLog->Logf(L"No object");
            return;
        }
        BObj* b = func_1046D4B0(p6c);
        if (!b->p2f0) {
            GLog->Logf(L"No p2f0");
            return;
        }
        func_10472F50(b);
        Sub84* s = p84;
        if (bFlag && s && s->pF4)
            s->pF4->v3(this);
        b->b314 = 1;
        if (bFlag && s && s->pF4)
            s->pF4->v2(this);
    } catch(TCHAR* Err) {
        throw Err;
    } catch(...) {
        appUnwindf(L"%s", L"AObj::func_1047B360");
        throw;
    }
}
} // namespace w79_1047B360

// --- repacked from Worker 4 tcc Wave 85 (0x1047B840) ---
namespace w85_1047B840 {
typedef wchar_t TCHAR;
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct UObject { virtual void Dummy(); };
struct UProperty;
struct FFrame {
    void* Vtbl;
    void* Node;
    UObject* Object;
    unsigned char* Code;
    unsigned char* Locals;
    __forceinline void Step(UObject* Context, void* Result);
};
typedef void (__thiscall UObject::*Native)(FFrame& Stack, void* Result);
extern "C" __declspec(dllimport) Native GNatives[];
extern "C" __declspec(dllimport) unsigned char* GPropAddr;
extern "C" __declspec(dllimport) UObject* GPropObject;
extern "C" __declspec(dllimport) UProperty* GProperty;
__forceinline void FFrame::Step(UObject* Context, void* Result) {
    int B = *Code++;
    (Context->*GNatives[B])(*this, Result);
}
struct UPropObj {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
    virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
    virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11();
    virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15();
    virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19();
    virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23();
    virtual void Notify(UProperty* P);
};
struct Sub { char pad[0x44]; float A; float B; };
extern "C" Sub* __cdecl fnGetSub(void*);
struct Obj {
    char pad[0x210];
    void* p210;
    void exec1047B840(FFrame& Stack, void* const Result);
};
void Obj::exec1047B840(FFrame& Stack, void* const Result) {
    try {
        float A = 0.f;
        GPropAddr = 0;
        Stack.Step(Stack.Object, &A);
        if (GPropObject)
            ((UPropObj*)GPropObject)->Notify(GProperty);
        float& RefA = GPropAddr ? *(float*)GPropAddr : A;

        float B = 0.f;
        GPropAddr = 0;
        Stack.Step(Stack.Object, &B);
        if (GPropObject)
            ((UPropObj*)GPropObject)->Notify(GProperty);
        float& RefB = GPropAddr ? *(float*)GPropAddr : B;

        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            (Stack.Object->*GNatives[0x42])(Stack, 0);
        }
        if (!p210)
            return;
        Sub* s = fnGetSub(p210);
        if (!s)
            return;
        RefA = s->A;
        RefB = s->B;
    } catch(TCHAR* Err) {
        throw Err;
    } catch(...) {
        appUnwindf(L"%s", L"exec1047B840");
        throw;
    }
}
} // namespace w85_1047B840

// --- repacked from Worker 4 tcc Wave 86 (0x1047B6B0) ---
namespace w86_1047B6B0 {
typedef wchar_t TCHAR;
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const TCHAR*, ...);
struct FVector {
    __declspec(dllimport) FVector();
    float X, Y, Z;
};
struct UObject { virtual void Dummy(); };
struct UProperty;
struct FFrame {
    char pad[8];
    UObject* Object;
    unsigned char* Code;
    unsigned char* Locals;
    __forceinline void Step(UObject* Context, void* Result);
};
typedef void (__thiscall UObject::*Native)(FFrame& Stack, void* Result);
extern "C" __declspec(dllimport) Native GNatives[];
extern "C" __declspec(dllimport) unsigned char* GPropAddr;
extern "C" __declspec(dllimport) UObject* GPropObject;
extern "C" __declspec(dllimport) UProperty* GProperty;
__forceinline void FFrame::Step(UObject* Context, void* Result) {
    int B = *Code++;
    (Context->*GNatives[B])(*this, Result);
}
struct UPropObj {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
    virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7();
    virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11();
    virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15();
    virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19();
    virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23();
    virtual void Notify(UProperty* P);
};
extern "C" void* __stdcall fn10337710(void*);
extern "C" FVector* __stdcall fn10321AB0(void*, FVector*);
extern "C" void __stdcall fn10481F80(FVector*, const FVector*);
struct ActorV {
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
    virtual void* GetSub();
    void __thiscall exec1047B6B0(FFrame& Stack, void* const Result);
};
void __thiscall ActorV::exec1047B6B0(FFrame& Stack, void* const Result) {
    try {
        FVector V;
        GPropAddr = 0;
        Stack.Step(Stack.Object, &V);
        if (GPropObject)
            ((UPropObj*)GPropObject)->Notify(GProperty);
        FVector& RefV = GPropAddr ? *(FVector*)GPropAddr : V;
        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            (Stack.Object->*GNatives[0x42])(Stack, 0);
        }
        void* p = GetSub();
        if (!p) return;
        void* s = fn10337710(p);
        if (!s) return;
        float tmp[3];
        fn10321AB0(s, (FVector*)tmp);
        fn10481F80(&RefV, (FVector*)tmp);
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"exec1047B6B0");
        throw;
    }
}
} // namespace w86_1047B6B0
