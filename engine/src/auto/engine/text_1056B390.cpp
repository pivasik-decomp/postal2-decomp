/* 1056B390 */
// --- repacked from Worker 3 Wave 9 (0x1056BDC0) ---
class UObjectBDC0 { public: void Dummy(); };
struct FFrameBDC0 { unsigned char pad[0x8]; UObjectBDC0* Object; unsigned char* Code; };
typedef void (UObjectBDC0::*NativeBDC0)(FFrameBDC0& Stack, void* const Result);
__declspec(dllimport) extern NativeBDC0 GNatives[];
struct ILeafBDC0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
    virtual void vc(); virtual void vd(); virtual void ve(); virtual void vf();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual void SetVal(float v);
};
struct Mid1BDC0 { unsigned char pad[0x34]; ILeafBDC0* Leaf; };
struct Mid2BDC0 { unsigned char pad[0x40]; Mid1BDC0* M1; };
struct UHolderBDC0 : public UObjectBDC0 {
    unsigned char pad[0x84 - 1]; Mid2BDC0* M2;
    void execFn(FFrameBDC0& Stack, void* Result);
};
void UHolderBDC0::execFn(FFrameBDC0& Stack, void* Result) {
    float A = 0.f;
    int B = *Stack.Code++;
    (Stack.Object->*GNatives[B])(Stack, &A);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        (Stack.Object->*GNatives[0x42])(Stack, 0);
    }
    if (M2->M1->Leaf) {
        M2->M1->Leaf->SetVal(A);
    }
}

// --- repacked from Worker 4 tcc Wave 57 (0x1056B6C0) ---
namespace w57_1056B6C0 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct UObject {};
struct FFrame { unsigned char pad0[8]; UObject* Object; unsigned char* Code; };
typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
extern __declspec(dllimport) Native GNatives[];
struct C { void h(int); };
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
        if (GetM()->p40->p3c) GetM()->p40->p3c->h(P);
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}


// --- repacked from Worker 4 tcc Wave 57 (0x1056BCA0) ---
namespace w57_1056BCA0 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct UObject {};
struct FFrame { unsigned char pad0[8]; UObject* Object; unsigned char* Code; };
typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
extern __declspec(dllimport) Native GNatives[];
struct C { void h(int); };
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
        if (GetM()->p40->p3c) GetM()->p40->p3c->h(P);
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 57 (0x1056B390) ---
namespace w57_1056B390 {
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
// --- repacked from Worker 4 tcc Wave 71 (0x1056B980) ---
namespace w71_1056B980 {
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
    void __thiscall Do(FString s, int i);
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
        int I = 0;
        int B2 = *Stack.Code++;
        GNatives[B2](Stack.Object, Stack, &I);
        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            GNatives[0x42](Stack.Object, Stack, 0);
        }
        if (XLevel->Engine->Cli) {
            XLevel->Engine->Cli->Do(S, I);
        }
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"execFunc");
        throw;
    }
}
} // namespace w71_1056B980
// --- repacked from Worker 4 tcc Wave 71 (0x1056B7E0) ---
namespace w71_1056B7E0 {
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
    void __thiscall Do(FString s, float f);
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
        float I = 0.0f;
        int B2 = *Stack.Code++;
        GNatives[B2](Stack.Object, Stack, &I);
        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            GNatives[0x42](Stack.Object, Stack, 0);
        }
        if (XLevel->Engine->Cli) {
            XLevel->Engine->Cli->Do(S, I);
        }
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"execFunc");
        throw;
    }
}
} // namespace w71_1056B7E0

// --- repacked from Worker 4 tcc Wave 83 (0x1056BB10) ---
namespace w83_1056BB10 {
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
    void exec1056BB10(FFrame& Stack, void* const Result);
};
void AActor::exec1056BB10(FFrame& Stack, void* const Result) {
    try {
        FString S;
        Stack.Step(Stack.Object, &S);
        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            (Stack.Object->*GNatives[0x42])(Stack, 0);
        }
        GLog->Logf(0x349, L"msg2 %s", *S);
        if (Level->outer->sub)
            Level->outer->sub->Call(S, 1);
    } catch(TCHAR* Err) {
        throw Err;
    } catch(...) {
        appUnwindf(L"%s", L"exec1056BB10");
        throw;
    }
}
} // namespace w83_1056BB10
