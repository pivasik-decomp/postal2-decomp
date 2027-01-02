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
// --- repacked from Worker 4 tcc Wave 71 (0x1056AA50) ---
namespace w71_1056AA50 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct FString {
    int a, b, c;
    __declspec(dllimport) FString();
    __declspec(dllimport) FString(const FString& Other);
    __declspec(dllimport) ~FString();
};
struct UObject;
struct FFrame;
typedef void (__thiscall *Native)(UObject*, FFrame&, void*);
extern __declspec(dllimport) Native GNatives[];
struct FFrame {
    char pad[8];
    UObject* Object;
    unsigned char* Code;
};
struct Client {
    bool __thiscall Do(FString s, float* out);
};
struct UEngine {
    char pad[0x3c];
    Client* Cli;
};
struct ULevel {
    char pad[0x40];
    UEngine* Engine;
};
struct UObject {
    char pad[0x84];
    ULevel* XLevel;
    void __thiscall execFunc(FFrame& Stack, void* Result);
};
void UObject::execFunc(FFrame& Stack, void* Result) {
    try {
        FString S;
        int B1 = *Stack.Code++;
        GNatives[B1](Stack.Object, Stack, &S);
        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            GNatives[0x42](Stack.Object, Stack, 0);
        }
        if (!XLevel->Engine->Cli) {
            *(float*)Result = -1.0f;
            return;
        }
        float F = 0.0f;
        if (XLevel->Engine->Cli->Do(S, &F)) {
            *(float*)Result = F;
        }
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"execFunc");
        throw;
    }
}
} // namespace w71_1056AA50

// --- repacked from Worker 4 tcc Wave 83 (0x1056B0D0) ---
namespace w83_1056B0D0 {
typedef wchar_t TCHAR;
struct FString {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) FString();
    __declspec(dllimport) FString(const FString&);
    __declspec(dllimport) ~FString();
    __declspec(dllimport) const TCHAR* operator*() const;
};
struct FOutputDevice {
    __declspec(dllimport) void Logf(int Type, const TCHAR* Fmt, ...);
};
extern "C" __declspec(dllimport) FOutputDevice* GLog;
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct UObject { virtual void Dummy(); };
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
__forceinline void FFrame::Step(UObject* Context, void* Result) {
    int B = *Code++;
    (Context->*GNatives[B])(*this, Result);
}
struct Sub { void Call(FString S, int Flag); };
struct Outer { char pad[0x3c]; Sub* sub; };
struct Wrap { char pad[0x40]; Outer* outer; };
struct AActor {
    char pad[0x84];
    Wrap* Level;
    void exec1056B0D0(FFrame& Stack, void* const Result);
};
void AActor::exec1056B0D0(FFrame& Stack, void* const Result) {
    try {
        FString S;
        Stack.Step(Stack.Object, &S);
        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            (Stack.Object->*GNatives[0x42])(Stack, 0);
        }
        GLog->Logf(0x349, L"msg %s", *S);
        if (Level->outer->sub)
            Level->outer->sub->Call(S, 0);
    } catch(TCHAR* Err) {
        throw Err;
    } catch(...) {
        appUnwindf(L"%s", L"exec1056B0D0");
        throw;
    }
}
} // namespace w83_1056B0D0

// --- repacked from Worker 4 tcc Wave 87 (0x1056AEE0) ---
namespace w87_1056AEE0 {
typedef wchar_t TCHAR;
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const TCHAR*, ...);
struct FString {
    __declspec(dllimport) FString();
    __declspec(dllimport) FString(const FString&);
    __declspec(dllimport) ~FString();
    __declspec(dllimport) const TCHAR* operator*() const;
    void* Data; int ArrayNum; int ArrayMax;
};
struct FOutputDevice {
    __declspec(dllimport) void __cdecl Logf(int, const TCHAR*, ...);
};
extern "C" __declspec(dllimport) FOutputDevice* GLog;
struct UObject { virtual void Dummy(); };
struct FFrame {
    char pad[8];
    UObject* Object;
    unsigned char* Code;
    unsigned char* Locals;
    __forceinline void Step(UObject* Context, void* Result);
};
typedef void (__thiscall UObject::*Native)(FFrame& Stack, void* Result);
extern "C" __declspec(dllimport) Native GNatives[];
__forceinline void FFrame::Step(UObject* Context, void* Result) {
    int B = *Code++;
    (Context->*GNatives[B])(*this, Result);
}
struct Target { void __thiscall Call(FString, int, int); };
struct Holder { char pad[0x3c]; Target* T; };
struct Level { char pad[0x40]; Holder* H; };
struct Actor {
    char pad[0x84];
    Level* XLevel;
    void __thiscall exec1056AEE0(FFrame& Stack, void* const Result);
};
void __thiscall Actor::exec1056AEE0(FFrame& Stack, void* const Result) {
    try {
        FString S;
        Stack.Step(Stack.Object, &S);
        int A = 0;
        Stack.Step(Stack.Object, &A);
        int B = 0;
        Stack.Step(Stack.Object, &B);
        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            (Stack.Object->*GNatives[0x42])(Stack, 0);
        }
        GLog->Logf(0x349, L"%s %i %i", *S, A, B);
        if (XLevel->H->T)
            XLevel->H->T->Call(S, A, B);
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"exec1056AEE0");
        throw;
    }
}
} // namespace w87_1056AEE0
