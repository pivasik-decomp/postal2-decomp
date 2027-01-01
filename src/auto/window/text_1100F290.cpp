// --- repacked from src/auto/window/w137_1100F290.cpp (0x1100F290) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct __declspec(dllimport) FString { int a, b, c; const wchar_t* operator*() const; };
extern "C" __declspec(dllimport) void* __stdcall GetDC(void* hWnd);
extern "C" __declspec(dllimport) int __stdcall ReleaseDC(void* hWnd, void* hDC);
extern "C" __declspec(dllimport) void* __stdcall SetFocus(void* hWnd);
extern "C" __declspec(dllimport) int __stdcall MessageBeep(unsigned int uType);
extern void* GDefaultFont;
struct WChild {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void SetText(const wchar_t* T);
    char pad[0x4c];
    void* hWnd2;
    void SetFont(void* Font);
};
struct W_1100F290 {
    void* hWnd;
    char pad[0x34];
    WChild Child;
    char pad2[0x1cc];
    FString Text1;
    FString Text2;
    void BaseFunc();
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void SetText(const wchar_t* T);
    void DoCreate();
};
void W_1100F290::DoCreate() {
    guard(W_1100F290::DoCreate);
    BaseFunc();
    ReleaseDC(hWnd, GetDC(hWnd));
    Child.SetFont(GDefaultFont);
    SetText(*Text1);
    Child.SetText(*Text2);
    SetFocus(Child.hWnd2);
    MessageBeep(0x10);
    unguard;
}
