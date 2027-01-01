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
