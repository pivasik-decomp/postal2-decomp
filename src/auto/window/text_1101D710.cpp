// --- repacked from src/auto/window/w136_1101D710.cpp (0x1101D710) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct __declspec(dllimport) FString {
    int a, b, c;
    ~FString();
    int operator==(const wchar_t* Other) const;
};
struct W_1101D710;
struct FDelegate {
    void* vtbl;
    void* Obj;
    void* Func;
    static int DefaultVtbl;
    FDelegate(void* InObj, void* InFunc) : vtbl(&DefaultVtbl), Obj(InObj), Func(InFunc) {}
    FDelegate(const FDelegate& O) : vtbl(O.vtbl), Obj(O.Obj), Func(O.Func) {}
};
__declspec(dllimport) const wchar_t* __cdecl LocalizeGeneral(const char* Key, const wchar_t* Package, const wchar_t* LangExt);
struct W_1101D710 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void SetText(const wchar_t* T, FDelegate D);
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual FString GetText();
    void OnA();
    void OnB();
    void fn_1101D710();
};
void W_1101D710::fn_1101D710() {
    guard(W_1101D710::fn_1101D710);
    if (GetText() == L"") {
        void (W_1101D710::*pA)() = &W_1101D710::OnA;
        SetText(LocalizeGeneral("KeyA", L"Window", 0), FDelegate(this, *(void**)&pA));
        void (W_1101D710::*pB)() = &W_1101D710::OnB;
        SetText(LocalizeGeneral("KeyB", L"Window", 0), FDelegate(this, *(void**)&pB));
    }
    unguard;
}
