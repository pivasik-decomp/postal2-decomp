// --- repacked from src/auto/window/w129_1101FFC0.cpp (0x1101FFC0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
__declspec(dllimport) int __cdecl appSprintf(wchar_t*, const wchar_t*, ...);
extern "C" __declspec(dllimport) int __stdcall UpdateWindow(void*);
struct Label_1101FFC0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11(const wchar_t*);
    void* hWnd;
    void Show(int);
};
struct Item_1101FFC0 { int GetVal(); };
struct W_1101FFC0 {
    char pad[0x48];
    Label_1101FFC0* Label;
    Item_1101FFC0* Item;
    void fn_1101FFC0();
};
void W_1101FFC0::fn_1101FFC0() {
    guard(W_1101FFC0::fn_1101FFC0);
    if (Item && Label) {
        wchar_t buf[256];
        appSprintf(buf, L"%d", Item->GetVal());
        Label->v11(buf);
        Label->Show(1);
        UpdateWindow(Label->hWnd);
    }
    unguard;
}
