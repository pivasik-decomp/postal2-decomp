/* 8 functions from 0x1056A410 to 0x1056B390, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 20 (0x1056A8A0) ---
namespace rp_w20_1056A8A0 {
extern "C" void __declspec(dllimport) appUnwindf(const wchar_t* Fmt, ...);
struct __single_inheritance UObject;
struct FFrame { void* vf; void* Node; UObject* Object; unsigned char* Code; };
typedef void (UObject::*Native)(FFrame& Stack, void* Result);
extern __declspec(dllimport) Native GNatives[];
struct __declspec(dllimport) FString {
    void* Data; int ArrayNum; int ArrayMax;
    FString();
    FString(const FString& O);
    ~FString();
};
struct RealSub {
    bool call_1056A8A0(FString S, int* Out);
    bool call_1056AC10(FString S, int* Out);
};
struct Mid {
    char pad[0x40];
    struct Inner {
        char pad[0x3c];
        RealSub* RS;
    } *In;
};
struct Obj432 {
    char pad[0x84];
    Mid* XLevel;
    void exec_1056A8A0(FFrame& Stack, void* Result) {
        try {
            FString S;
            int B = *Stack.Code++;
            (Stack.Object->*GNatives[B])(Stack, &S);
            Stack.Code++;
            if (*Stack.Code == 0x42) {
                Stack.Code++;
                (Stack.Object->*GNatives[0x42])(Stack, 0);
            }
            if (!XLevel->In->RS) {
                *(int*)Result = 0;
                return;
            }
            int Out = 0;
            if (XLevel->In->RS->call_1056A8A0(S, &Out)) {
                *(int*)Result = Out;
            }
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"exec_1056A8A0");
            throw;
        }
    }
    void exec_1056AC10(FFrame& Stack, void* Result) {
        try {
            FString S;
            int B = *Stack.Code++;
            (Stack.Object->*GNatives[B])(Stack, &S);
            Stack.Code++;
            if (*Stack.Code == 0x42) {
                Stack.Code++;
                (Stack.Object->*GNatives[0x42])(Stack, 0);
            }
            if (!XLevel->In->RS) {
                *(int*)Result = -1;
                return;
            }
            int Out = 0;
            if (XLevel->In->RS->call_1056AC10(S, &Out)) {
                *(int*)Result = Out;
            }
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"exec_1056AC10");
            throw;
        }
    }
};
void (Obj432::*pf_1056A8A0)(FFrame&, void*) = &Obj432::exec_1056A8A0;
void (Obj432::*pf_1056AC10)(FFrame&, void*) = &Obj432::exec_1056AC10;
}

// --- repacked from Worker 4 tcc Wave 57 (0x1056B260) ---
namespace w57_1056B260 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct UObject {};
struct FFrame { unsigned char pad0[8]; UObject* Object; unsigned char* Code; };
typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
extern __declspec(dllimport) Native GNatives[];
struct C { int h(int); };
struct X { unsigned char p[0x3c]; C* p3c; };
struct M { unsigned char p[0x40]; X* p40; };
struct S {
    unsigned char p[0x84];
    M* p84;
    M* GetM() { return p84; }
    void exec(FFrame& Stack, void* const Result);
};
void S::exec(FFrame& Stack, void* const Result) {
    try {
        int P = 0;
        int B = *Stack.Code++;
        (Stack.Object->*GNatives[B])(Stack, &P);
        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            (Stack.Object->*GNatives[0x42])(Stack, 0);
        }
        int r = 0;
        if (GetM()->p40->p3c) r = GetM()->p40->p3c->h(P);
        *(int*)Result = r;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
