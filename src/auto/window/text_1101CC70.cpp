// --- repacked from src/auto/window/w136_1101CC70.cpp (0x1101CC70) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct __declspec(dllimport) FString {
    int a, b, c;
    ~FString();
    const wchar_t* operator*() const;
};
__declspec(dllimport) int __cdecl appStrcmp(const wchar_t* S1, const wchar_t* S2);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void* hWnd);
struct WList {
    void SetSelection(int i);
};
struct WOwner {
    char pad[0x44];
    WList List;
    void* hWnd;
};
struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
template<class T> struct TArray : public FArray {
    T& operator()(int i) { return ((T*)Data)[i]; }
};
struct W_1101CC70 {
    void* f04;
    WOwner* Owner;
    char pad[0x24];
    TArray<W_1101CC70*> Children;
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v54();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual FString GetName();
    void ExpandAll();
};
void W_1101CC70::ExpandAll() {
    guard(W_1101CC70::ExpandAll);
    if (!Children.ArrayNum) {
        v54();
        Owner->List.SetSelection(1);
        UpdateWindow(Owner->hWnd);
    }
    if (appStrcmp(*GetName(), L"Root") == 0) {
        for (int i = 0; i < Children.ArrayNum; i++) {
            W_1101CC70* C = Children(i);
            C->v54();
            for (int j = 0; j < C->Children.ArrayNum; j++) {
                C->Children(j)->v54();
            }
        }
    }
    unguard;
}
