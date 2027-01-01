// --- repacked from src/auto/window/w132_11020280.cpp (0x11020280) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
__declspec(dllimport) int GUnicodeOS;
extern "C" {
__declspec(dllimport) int __stdcall SendMessageW(void* hWnd, unsigned int Msg, unsigned int wParam, long lParam);
__declspec(dllimport) int __stdcall SendMessageA(void* hWnd, unsigned int Msg, unsigned int wParam, long lParam);
}
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
#define check(expr) { if(!(expr)) appFailAssert(#expr, __FILE__, __LINE__); }
struct FPoint { int X, Y; FPoint() {} };
struct FRect { FPoint Min, Max; FRect() {} };
extern "C" {
__declspec(dllimport) void* __stdcall GetDlgItem(void* hDlg, int nIDDlgItem);
__declspec(dllimport) int __stdcall GetClientRect(void* hWnd, FRect* lpRect);
}
extern void* GInstance_11020280;
struct Owner_11020280 { int f0; void* hWnd; };
struct Sub_11020280 {
    void OpenWindow(int a, int b, int c, int d, int e, int f);
};
struct W_11020280 {
    virtual void v0();
    virtual void v1();
    virtual void v2(int);
    void* hWnd;
    int f8; int fc; int f10;
    Owner_11020280* OwnerWindow;
    char pad[0x44 - 0x18];
    Sub_11020280 Sub;
    void PerformCreateWindowEx(unsigned long ExStyle, const wchar_t* WindowName, unsigned long Style, int X, int Y, int Width, int Height, void* hWndParent, void* hMenu, void* hInstance);
    void OpenWindow(int ControlID);
};
void W_11020280::OpenWindow(int ControlID) {
    guard(W_11020280::OpenWindow);
    void* h = ControlID ? GetDlgItem(OwnerWindow->hWnd, ControlID) : OwnerWindow->hWnd;
#line 2054 "w.cpp"
    check(h);
    FRect R;
    GetClientRect(h, &R);
    PerformCreateWindowEx(0, 0, 0x46000000, 0, 0, R.Max.X - R.Min.X, R.Max.Y - R.Min.Y, h, 0, GInstance_11020280);
    Sub.OpenWindow(1, 0, 0, 1, 0, 0);
    v2(1);
    unguard;
}
