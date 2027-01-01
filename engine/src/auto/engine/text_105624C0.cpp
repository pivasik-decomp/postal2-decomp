/* 105624C0 */
// --- repacked from Worker 3 Wave 9 (0x10562770) ---
class UObject2770 {
public:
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
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual int CallF0(float A, int B);
};
struct FFrame2770 { unsigned char pad[0x8]; UObject2770* Object; unsigned char* Code; };
typedef void (UObject2770::*Native2770)(FFrame2770& Stack, void* const Result);
__declspec(dllimport) extern Native2770 GNatives[];
struct UHolder2770 : public UObject2770 {
    void execFn(FFrame2770& Stack, int* Result);
};
void UHolder2770::execFn(FFrame2770& Stack, int* Result) {
    float A = 0.f;
    int B = *Stack.Code++;
    (Stack.Object->*GNatives[B])(Stack, &A);
    int C = 0;
    int D = *Stack.Code++;
    (Stack.Object->*GNatives[D])(Stack, &C);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        (Stack.Object->*GNatives[0x42])(Stack, 0);
    }
    *Result = CallF0(A, C);
}
// --- repacked from Worker 4 tcc Wave 67 (0x10562640) ---
namespace w67_10562640 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
__declspec(dllimport) void __cdecl appClipboardCopy(const TCHAR* Str);
struct FString {
    int a, b, c;
    __declspec(dllimport) FString();
    __declspec(dllimport) ~FString();
    __declspec(dllimport) const TCHAR* operator*() const;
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
    void __thiscall execFunc(FFrame& Stack, void* Result);
};
void UObject::execFunc(FFrame& Stack, void* Result) {
    try {
        FString S;
        int B = *Stack.Code++;
        GNatives[B](Stack.Object, Stack, &S);
        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            GNatives[0x42](Stack.Object, Stack, 0);
        }
        appClipboardCopy(*S);
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"execFunc");
        throw;
    }
}
} // namespace w67_10562640
