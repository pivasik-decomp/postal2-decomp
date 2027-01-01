// --- repacked from src/auto/window/w137_1101FEC0.cpp (0x1101FEC0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct __declspec(dllimport) FString { int a, b, c; ~FString(); int Len() const; };
extern "C" __declspec(dllimport) void* __stdcall SetFocus(void* hWnd);
struct WEdit {
    void* hWnd;
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual FString GetText();
    void SetSelection(int Start, int End);
};
struct W_1101FEC0 {
    char pad[0x44];
    WEdit* Edit;
    void BaseFunc();
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v_28();
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v_98();
    void Activate();
};
void W_1101FEC0::Activate() {
    guard(W_1101FEC0::Activate);
    BaseFunc();
    v_98();
    if (Edit) {
        SetFocus(Edit->hWnd);
        Edit->SetSelection(0, Edit->GetText().Len());
        v_28();
    }
    unguard;
}
