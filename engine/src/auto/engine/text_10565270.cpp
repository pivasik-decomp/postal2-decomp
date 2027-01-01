// --- repacked from Worker 3 Wave 10 (0x10565400) ---
enum EName5400 { NAME_None5400 = 0 };
struct FName5400 { int Index; __declspec(dllimport) FName5400(EName5400 E); };
class FOutputDevice5400 {
public:
    __declspec(dllimport) void __cdecl Logf(const wchar_t* Fmt, ...);
};
class UObject5400 {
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
    virtual void GetTarget(UObject5400* self);
};
struct FFrame5400 : public FOutputDevice5400 { unsigned char pad[0x8]; UObject5400* Object; unsigned char* Code; };
typedef void (UObject5400::*Native5400)(FFrame5400& Stack, void* const Result);
__declspec(dllimport) extern Native5400 GNatives[];
struct ISub5400 {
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
    virtual int QueryB0(FName5400 N);
};
extern const wchar_t D_10671AF4[];
struct UHolder5400 : public UObject5400 {
    unsigned char pad[0x6c - 4]; ISub5400* Sub;
    unsigned char pad2[0x14c - 0x70]; UObject5400* Obj;
    void execFn5400(FFrame5400& Stack, int* Result);
};
void UHolder5400::execFn5400(FFrame5400& Stack, int* Result) {
    FName5400 A(NAME_None5400);
    int B = *Stack.Code++;
    (Stack.Object->*GNatives[B])(Stack, &A);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        (Stack.Object->*GNatives[0x42])(Stack, 0);
    }
    if (Obj) {
        Obj->GetTarget(this);
        *Result = Sub->QueryB0(A) != 0;
    } else {
        Stack.Logf(D_10671AF4);
    }
}

// --- repacked from Worker 4 tcc Wave 76 (0x10565270) ---
namespace w76_10565270 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
struct UObject;
struct FFrame;
typedef void (__thiscall *Native)(UObject*, FFrame&, void*);
extern __declspec(dllimport) Native GNatives[];
struct UObject {
    __declspec(dllimport) const TCHAR* GetFullName(TCHAR* Str = 0) const;
};
struct UStruct : public UObject {
    char pad[0x48];
    unsigned char* Script;
};
struct FFrame {
    char pad[4];
    UStruct* Node;
    UObject* Object;
    unsigned char* Code;
};
struct Target {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual float GetFloat();
};
struct Obj : public UObject {
    void __thiscall execFunc(FFrame& Stack, void* Result);
};
void Obj::execFunc(FFrame& Stack, void* Result) {
    try {
        Target* T = 0;
        int B = *Stack.Code++;
        GNatives[B](Stack.Object, Stack, &T);
        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            GNatives[0x42](Stack.Object, Stack, 0);
        }
        if (T) {
            *(float*)Result = T->GetFloat();
        } else {
            *(float*)Result = 0.0f;
        }
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        try {
            appUnwindf(L"%s %s %d", Stack.Object->GetFullName(), Stack.Node->GetFullName(), Stack.Code - Stack.Node->Script);
        } catch (TCHAR* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"execFunc");
            throw;
        }
    }
}
}
