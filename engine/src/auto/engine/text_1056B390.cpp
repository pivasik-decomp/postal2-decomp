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
