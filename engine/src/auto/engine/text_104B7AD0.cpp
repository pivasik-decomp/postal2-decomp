/* 10 functions from 0x104B7AD0 to 0x104B8A06, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 23 (0x104B8450) ---
namespace w23_104B8450 {
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct G1 {
    void base1();
    void wrap1();
};
void G1::wrap1() {
    try {
        base1();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"w23_104B8450");
        throw;
    }
}
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 43 (0x104B8780) ---
namespace w43_104B8780 {
class FName { public: int i; __declspec(dllimport) int operator==(const FName&) const; };
struct S { char pad[0x48]; FName n; int f(FName other); };
int S::f(FName other) { try { if (n == other) return 1; return 0; } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w43_104B8780"); throw; } }
}
// --- repacked from Worker 4 tcc Wave 68 (0x104B8850) ---
namespace w68_104B8850 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct FVector {
    float X, Y, Z;
    __declspec(dllimport) FVector();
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
struct UObject {
    void __thiscall Helper(FVector* v, float f1, float f2);
    void __thiscall execFunc(FFrame& Stack, void* Result);
};
void UObject::execFunc(FFrame& Stack, void* Result) {
    try {
        FVector V;
        int B1 = *Stack.Code++;
        GNatives[B1](Stack.Object, Stack, &V);
        float F1 = 0.0f;
        int B2 = *Stack.Code++;
        GNatives[B2](Stack.Object, Stack, &F1);
        float F2 = 0.0f;
        int B3 = *Stack.Code++;
        GNatives[B3](Stack.Object, Stack, &F2);
        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            GNatives[0x42](Stack.Object, Stack, 0);
        }
        Helper(&V, F1, F2);
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"execFunc");
        throw;
    }
}
} // namespace w68_104B8850

// --- repacked from Worker 4 tcc Wave 77 (0x104B8340) ---
namespace w77_104B8340 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct FString {
    int Data, Num, Max;
    __declspec(dllimport) static FString __cdecl Printf(const TCHAR* Fmt, ...);
    __declspec(dllimport) const TCHAR* operator*() const;
    __declspec(dllimport) ~FString();
};
struct FFeedbackContext {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual int MapCheck_Add(int Type, void* Actor, const TCHAR* Msg); // 0x2c
};
extern __declspec(dllimport) FFeedbackContext* GWarn;
struct UObject {
    __declspec(dllimport) const TCHAR* GetName() const;
    void __thiscall BaseCheck();
};
struct Obj : public UObject {
    char pad[0x26c];
    void* P26C;
    void __thiscall CheckForErrors();
};
void Obj::CheckForErrors() {
    try {
        BaseCheck();
        if (!P26C) {
            GWarn->MapCheck_Add(1, this, *FString::Printf(L"%s", GetName()));
        }
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"CheckForErrors");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 88 (0x104B81D0) ---
namespace w88_104B81D0 {
typedef wchar_t TCHAR;
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const TCHAR*, ...);
struct FString {
    __declspec(dllimport) ~FString();
    __declspec(dllimport) const TCHAR* operator*() const;
    __declspec(dllimport) int Len() const;
    __declspec(dllimport) static FString __cdecl Printf(const TCHAR*, ...);
    void* Data; int ArrayNum; int ArrayMax;
};
struct FFeedbackContext {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual void MapCheck_Add(int, void*, const TCHAR*);
};
extern "C" __declspec(dllimport) FFeedbackContext* GWarn;
struct Actor {
    char pad[0x2f0];
    FString Str;
    char pad2[0x36c - 0x2fc];
    unsigned int Flags;
    void __thiscall CheckForErrors();
};
void Actor::CheckForErrors() {
    try {
        if (!(Flags & 0x100))
            GWarn->MapCheck_Add(1, this, *FString::Printf(L"A"));
        if (!Str.Len())
            GWarn->MapCheck_Add(1, this, *FString::Printf(L"B"));
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"Actor::CheckForErrors");
        throw;
    }
}
} // namespace w88_104B81D0
