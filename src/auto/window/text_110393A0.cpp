// --- repacked from src/auto/window/w137_110393A0.cpp (0x110393A0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct __declspec(dllimport) FString { int a, b, c; ~FString(); const wchar_t* operator*() const; static FString __cdecl Printf(const wchar_t* Fmt, ...); };
__declspec(dllimport) const wchar_t* __cdecl LocalizeGeneral(const char* Key, const wchar_t* Package, const wchar_t* LangExt);
extern void* GClass;
struct W_110393A0 {
    void* vtbl;
    void* hWnd;
    int pad08, pad0c;
    unsigned int pad10_0 : 1;
    unsigned int bMdiChild : 1;
    W_110393A0* OwnerWindow;
    void PerformCreateWindow(unsigned long dwExStyle, const wchar_t* WindowName, unsigned long dwStyle, int X, int Y, int Width, int Height, void* hWndParent, void* hMenu, void* hInstance);
    void OpenWindow(int InMdiChild, int bShow);
};
void W_110393A0::OpenWindow(int InMdiChild, int bShow) {
    guard(W_110393A0::OpenWindow);
    bMdiChild = InMdiChild;
    void* P = OwnerWindow ? OwnerWindow->hWnd : 0;
    PerformCreateWindow(
        bMdiChild ? 0x40 : (bShow ? 0x40000 : 0),
        *FString::Printf(LocalizeGeneral("LogWindow", L"Window", 0), LocalizeGeneral("Product", L"Core", 0)),
        bMdiChild ? 0x46cf0000 : 0xcc0000,
        0x80000000, 0x80000000, 0x200, 0x100, P, 0, GClass);
    unguard;
}
