// --- repacked from src/auto/window/w137_11021280.cpp (0x11021280) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct __declspec(dllimport) FString { int a, b, c; ~FString(); const wchar_t* operator*() const; };
struct WEdit {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual FString GetText();
    int IsFocused();
};
struct WCombo {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58();
    virtual FString GetItem(int i);
    virtual void v60(); virtual void v61(); virtual void v62();
    virtual int GetCurrent();
};
struct W_11021280 {
    char pad[0x44];
    WEdit* Edit;
    int pad4c;
    WCombo* Combo;
    int pad54;
    int bChanged;
    int bAutoRefresh;
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void Refresh();
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void SetValue(const wchar_t* Val);
    void Update();
};
void W_11021280::Update() {
    guard(W_11021280::Update);
    if (Edit) {
        if (Edit->IsFocused()) {
            SetValue(*Edit->GetText());
            if (bAutoRefresh) Refresh();
        }
    } else if (Combo) {
        if (bChanged) {
            SetValue(*Combo->GetItem(Combo->GetCurrent()));
        }
        bChanged = 0;
    }
    unguard;
}
