// --- repacked from src/auto/window/w138_1100F670.cpp (0x1100F670) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
struct WSub {
    void* hWnd;
    virtual void v0(); virtual void v1(); virtual void Show(int bShow);
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual const wchar_t* GetTitle();
    virtual void v61();
    virtual const wchar_t* GetText1();
    virtual const wchar_t* GetText2();
    virtual const wchar_t* GetText3();
    virtual const wchar_t* GetText4();
    void EnsureCreated(int Id, int bArg);
};
struct WLabel {
    char pad[0x9c];
    void SetText(const wchar_t* Text);
};
struct __declspec(dllimport) FArray {
    void* Data; int ArrayNum; int ArrayMax;
};
template<class T> struct TArray : public FArray {
    int Num() const { return ArrayNum; }
    T& Last(int c=0) {
        #line 421 "Window.cpp"
        if (ArrayNum <= c) appFailAssert("i>=0 && i<ArrayNum", __FILE__, __LINE__);
        return ((T*)Data)[ArrayNum - 1 - c];
    }
};
struct W_1100F670 {
    void* vtbl;
    char pad[0x38];
    WLabel L0;
    WLabel L1;
    WLabel L2;
    WLabel L3;
    char pad2[0x40];
    TArray<WSub*> Stack;
    void Update();
};
void W_1100F670::Update() {
    guard(W_1100F670::Update);
    if (Stack.Num()) {
        WSub* Top = Stack.Last();
        if (!Top->hWnd)
            Top->EnsureCreated(0x425, 1);
        L0.SetText(Stack.Num() > 1 ? Top->GetText1() : 0);
        L1.SetText(Top->GetText2());
        L2.SetText(Top->GetText3());
        L3.SetText(Top->GetText4());
        if (Stack.Num() > 1)
            ((WSub**)Stack.Data)[Stack.Num() - 2]->Show(0);
        Stack.Last()->GetTitle();
    }
    unguard;
}
