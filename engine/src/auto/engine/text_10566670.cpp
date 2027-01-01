/* 10566670 */
// --- repacked from Worker 3 Wave 9 (0x10566790) ---
class UObject6790 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
    virtual void vc(); virtual void vd(); virtual void ve(); virtual void vf();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual void GetTarget(UObject6790* self);
};
struct FFrame6790 { unsigned char pad[0x8]; UObject6790* Object; unsigned char* Code; };
typedef void (UObject6790::*Native6790)(FFrame6790& Stack, void* const Result);
__declspec(dllimport) extern Native6790 GNatives[];
struct ISub6790 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
    virtual void vc(); virtual void vd(); virtual void ve(); virtual void vf();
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
    virtual void v38();
    virtual int Query(int val);
};
struct UHolder6790 : public UObject6790 {
    unsigned char pad[0x6c - 4]; ISub6790* Sub;
    unsigned char pad2[0x14c - 0x70]; UObject6790* Obj;
    void execFn(FFrame6790& Stack, int* Result);
};
void UHolder6790::execFn(FFrame6790& Stack, int* Result) {
    int A = 0;
    int B = *Stack.Code++;
    (Stack.Object->*GNatives[B])(Stack, &A);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        (Stack.Object->*GNatives[0x42])(Stack, 0);
    }
    *Result = 0;
    if (Obj) {
        Obj->GetTarget(this);
        *Result = Sub->Query(A) != 0;
    }
}

// --- repacked from Worker 4 tcc Wave 57 (0x10566670) ---
namespace w57_10566670 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct UObject {};
struct FFrame { unsigned char pad0[8]; UObject* Object; unsigned char* Code; };
typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
extern __declspec(dllimport) Native GNatives[];
struct C { int h(); };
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
        if (GetM()->p40->p3c) r = GetM()->p40->p3c->h();
        *(int*)Result = r;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
