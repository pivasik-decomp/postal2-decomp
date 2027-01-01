/* 6 functions from 0x10474630 to 0x104752F7, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 4 tcc Wave 16 (0x10474F10, 0x10475090) ---
namespace rp_w16_10474F10 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FFrame;
struct UProperty;
struct FVector { float X, Y, Z; __declspec(dllimport) FVector(); };
struct FBuf { float v[3]; };
struct UObject {
    virtual void* v0();
    virtual void* v1();
    virtual void* v2();
    virtual void* v3();
    virtual void* v4();
    virtual void* v5();
    virtual void* v6();
    virtual void* v7();
    virtual void* v8();
    virtual void* v9();
    virtual void* v10();
    virtual void* v11();
    virtual void* v12();
    virtual void* v13();
    virtual void* v14();
    virtual void* v15();
    virtual void* v16();
    virtual void* v17();
    virtual void* v18();
    virtual void* v19();
    virtual void* v20();
    virtual void* v21();
    virtual void* v22();
    virtual void* v23();
    virtual void NetDirty(UProperty* property);
    virtual void* v25();
    virtual void* v26();
    virtual void* v27();
    virtual void* v28();
    virtual void* v29();
    virtual void* v30();
    virtual void* v31();
    virtual void* v32();
    virtual void* v33();
    virtual void* v34();
    virtual void* v35();
    virtual void* v36();
    virtual void* v37();
    virtual void* v38();
    virtual void* v39();
    virtual void* v40();
    virtual void* v41();
    virtual void* v42();
    virtual void* v43();
    virtual void* v44();
    virtual void* v45();
    virtual void* v46();
    virtual void* v47();
    virtual void* v48();
    virtual void* v49();
    virtual void* v50();
    virtual void* v51();
    virtual void* v52();
    virtual void* v53();
    virtual void* v54();
    virtual void* v55();
    virtual void* v56();
    virtual void* v57();
    virtual void* v58();
    virtual void* v59();
    virtual void* v60();
    virtual void* v61();
    virtual void* v62();
    virtual void* v63();
    virtual void* v64();
    virtual void* v65();
    virtual void* v66();
    virtual void* v67();
    virtual void* v68();
    virtual void* v69();
    virtual void* v70();
    virtual void* v71();
    virtual void* v72();
    virtual void* v73();
    virtual void* v74();
    virtual void* v75();
    virtual void* v76();
    virtual void* v77();
    virtual void* v78();
    virtual void* v79();
    virtual void* v80();
    virtual void* v81();
    virtual void* v82();
    virtual void* v83();
    virtual void* v84();
    virtual void* v85();
    virtual void* v86();
    virtual void* GetTarget();
    void exec_10474F10(FFrame& Stack, void* const Result);
    void exec_10475090(FFrame& Stack, void* const Result);
};
struct FFrame { char pad[8]; UObject* Object; unsigned char* Code; };
typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
__declspec(dllimport) extern Native GNatives[];
__declspec(dllimport) extern unsigned char* GPropAddr;
__declspec(dllimport) extern UObject* GPropObject;
__declspec(dllimport) extern UProperty* GProperty;
void __stdcall GetRot(void* obj, int flag, FBuf* out);
void __stdcall SetVec(FVector* dst, FBuf* src);
#define RP_W16_VEC(NM) \
void UObject::NM(FFrame& Stack, void* const Result) { \
    try { \
        FVector V; \
        GPropAddr = 0; \
        int B = *Stack.Code++; \
        (Stack.Object->*GNatives[B])(Stack, &V); \
        if (GPropObject) \
            GPropObject->NetDirty(GProperty); \
        FVector* pV = GPropAddr ? (FVector*)GPropAddr : &V; \
        Stack.Code++; \
        if (*Stack.Code == 0x42) { \
            Stack.Code++; \
            (Stack.Object->*GNatives[0x42])(Stack, 0); \
        } \
        void* tgt = GetTarget(); \
        if (!tgt) return; \
        FBuf R; \
        GetRot(tgt, 0, &R); \
        SetVec(pV, &R); \
    } catch (wchar_t* Err) { \
        throw Err; \
    } catch (...) { \
        appUnwindf(L"%s", L"exec"); \
        throw; \
    } \
}
RP_W16_VEC(exec_10474F10)
RP_W16_VEC(exec_10475090)
#undef RP_W16_VEC
}

// --- repacked from Worker 4 tcc Wave 20 (0x10475210) ---
namespace rp_w20_10475210 {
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
    void exec_10475210(FFrame& Stack, void* Result) {
        try {
            Stack.Code++;
            if (*Stack.Code == 0x42) {
                Stack.Code++;
                (Stack.Object->*GNatives[0x42])(Stack, 0);
            }
            v88();
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"exec_10475210");
            throw;
        }
    }
};
void (UObject::*pf_10475210)(FFrame&, void*) = &UObject::exec_10475210;
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 43 (0x10474630) ---
namespace w43_10474630 {
__declspec(dllimport) extern int GIsEditor;
struct S {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46();
    virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50();
    virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58();
    virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62();
    virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66();
    virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70();
    virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
    virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78();
    virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82();
    virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86();
    virtual void v87(); virtual void v88();
    void f();
};
void S::f() { try { if (GIsEditor) v30(); v88(); } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w43_10474630"); throw; } }
}
