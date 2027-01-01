// --- repacked from src/auto/window/w139_1103B9F0.cpp (0x1103B9F0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long dwMilliseconds);
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
__declspec(dllimport) extern int GIsCriticalError;
#define check(expr) { if(!(expr)) appFailAssert(#expr, __FILE__, __LINE__); }
struct WWindow {
    void* hWnd;
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual long WndProc(unsigned int Msg, unsigned int wParam, long lParam);
};
extern WWindow** GWindowsData;
extern int GWindowsNum;
long __stdcall StaticWndProc(void* hWnd, unsigned int Message, unsigned int wParam, long lParam) {
    guard(StaticWndProc);
    int i;
    for (i = 0; i < GWindowsNum; i++)
        if (GWindowsData[i]->hWnd == hWnd)
            break;
    if (i == GWindowsNum && Message == 0x110) {
        WWindow* Window = (WWindow*)lParam;
#line 376 "Window.cpp"
        check(Window != 0);
#line 377 "Window.cpp"
        check(Window->hWnd == 0);
        Window->hWnd = hWnd;
        for (i = 0; i < GWindowsNum; i++)
            if (GWindowsData[i] == Window)
                break;
#line 382 "Window.cpp"
        check(i < GWindowsNum);
    }
    if (i != GWindowsNum && !GIsCriticalError)
        GWindowsData[i]->WndProc(Message, wParam, lParam);
    Sleep(0);
    return 0;
    unguard;
}
