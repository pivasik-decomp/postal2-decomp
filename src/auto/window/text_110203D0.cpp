// --- repacked from src/auto/window/w137_110203D0.cpp (0x110203D0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct __declspec(dllimport) FString { int a, b, c; ~FString(); const wchar_t* operator*() const; };
struct WBase {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual FString GetText();
};
struct WChild {
    void OpenWindow(int a, int b, int c, int d, int e, int f);
};
extern void* GClass;
struct W_110203D0 {
    void* hWnd;
    int pad08, pad0c, pad10;
    W_110203D0* OwnerWindow;
    char pad[0x2c];
    WChild Child;
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual WBase* GetObj();
    void PerformCreateWindow(unsigned long dwExStyle, const wchar_t* WindowName, unsigned long dwStyle, int X, int Y, int Width, int Height, void* hWndParent, void* hMenu, void* hInstance);
    void OpenWindow(void* hParent);
};
void W_110203D0::OpenWindow(void* hParent) {
    guard(W_110203D0::OpenWindow);
    void* P = hParent ? hParent : (OwnerWindow ? OwnerWindow->hWnd : 0);
    PerformCreateWindow(0x80, *GetObj()->GetText(), 0xce0000, 0x80000000, 0x80000000, 0x160, 0x200, P, 0, GClass);
    Child.OpenWindow(1, 1, 0, 1, 0, 0);
    unguard;
}
