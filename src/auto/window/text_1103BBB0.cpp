// --- repacked from src/auto/window/w141_1103BBB0.cpp (0x1103BBB0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
__declspec(dllimport) extern int GIsCriticalError;
__declspec(dllimport) extern int GUnicodeOS;
#define check(expr) { if(!(expr)) appFailAssert(#expr, __FILE__, __LINE__); }
extern "C" {
__declspec(dllimport) __declspec(nothrow) unsigned int __stdcall RegisterWindowMessageW(const wchar_t* lpString);
__declspec(dllimport) __declspec(nothrow) long __stdcall SetWindowLongW(void* hWnd, int nIndex, long dwNewLong);
__declspec(dllimport) __declspec(nothrow) long __stdcall GetWindowLongW(void* hWnd, int nIndex);
__declspec(dllimport) __declspec(nothrow) long __stdcall GetWindowLongA(void* hWnd, int nIndex);
__declspec(dllimport) __declspec(nothrow) long __stdcall DefWindowProcW(void* hWnd, unsigned int Msg, unsigned int wParam, long lParam);
__declspec(dllimport) __declspec(nothrow) long __stdcall DefWindowProcA(void* hWnd, unsigned int Msg, unsigned int wParam, long lParam);
}
struct MDICREATESTRUCT_MIN { char pad[0x20]; long lParam; };
struct CREATESTRUCT_MIN { void* lpCreateParams; };
struct WWindow {
    void* hWnd;
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual long WndProc(unsigned int Msg, unsigned int wParam, long lParam);
};
extern WWindow** GWindowsData;
extern int GWindowsNum;
long __stdcall StaticWndProc_1103BBB0(void* hWnd, unsigned int Message, unsigned int wParam, long lParam) {
    guard(StaticWndProc_1103BBB0);
    int i;
    for (i = 0; i < GWindowsNum; i++)
        if (GWindowsData[i]->hWnd == hWnd)
            break;
    static unsigned int WM_Query = RegisterWindowMessageW(L"Unreal");
    if (Message == WM_Query) {
        SetWindowLongW(hWnd, 0, 1);
        return 1;
    }
    if (i == GWindowsNum && (Message == 0x81 || Message == 0x110)) {
        WWindow* Window = 0;
        if (Message == 0x81) {
            CREATESTRUCT_MIN* cs = (CREATESTRUCT_MIN*)lParam;
            Window = (WWindow*)((GUnicodeOS ? GetWindowLongW(hWnd, -20) : GetWindowLongA(hWnd, -20)) & 0x40
                ? (void*)((MDICREATESTRUCT_MIN*)cs->lpCreateParams)->lParam
                : cs->lpCreateParams);
        } else {
            Window = (WWindow*)lParam;
        }
#line 423 "Window.cpp"
        check(Window != 0);
#line 424 "Window.cpp"
        check(Window->hWnd == 0);
        Window->hWnd = hWnd;
        for (i = 0; i < GWindowsNum; i++)
            if (GWindowsData[i] == Window)
                break;
#line 429 "Window.cpp"
        check(i < GWindowsNum);
    }
    if (i != GWindowsNum && !GIsCriticalError)
        return GWindowsData[i]->WndProc(Message, wParam, lParam);
    else
        return GUnicodeOS ? DefWindowProcW(hWnd, Message, wParam, lParam) : DefWindowProcA(hWnd, Message, wParam, lParam);
    unguard;
}
