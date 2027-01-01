// --- repacked from src/auto/window/w141_11038CF0.cpp (0x11038CF0) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
__declspec(dllimport) extern int GIsClient;
__declspec(dllimport) extern int GIsEditor;
__declspec(dllimport) extern int GUnicode;
__declspec(dllimport) extern int GUnicodeOS;
__declspec(dllimport) extern void* GLogHook;
extern "C" {
__declspec(dllimport) __declspec(nothrow) int __stdcall UpdateWindow(void* hWnd);
__declspec(dllimport) __declspec(nothrow) void* __stdcall LoadIconW(void* hInstance, const wchar_t* lpIconName);
__declspec(dllimport) __declspec(nothrow) void* __stdcall LoadIconA(void* hInstance, const char* lpIconName);
__declspec(dllimport) __declspec(nothrow) int __stdcall Shell_NotifyIconA(unsigned long dwMessage, void* lpData);
int __cdecl atexit(void (__cdecl *func)(void));
}
extern unsigned long nid_cbSize;
extern void* nid_hWnd;
extern unsigned int nid_uID;
extern unsigned int nid_uFlags;
extern unsigned int nid_uCallbackMessage;
extern void* nid_hIcon;
extern wchar_t nid_szTip;
extern unsigned long nidA_cbSize;
extern void* nidA_hWnd;
extern unsigned int nidA_uID;
extern unsigned int nidA_uFlags;
extern unsigned int nidA_uCallbackMessage;
extern void* nidA_hIcon;
extern char nidA_szTip;
extern void* hInstance;
extern int GIconAdded;
extern int (__stdcall *GShell_NotifyIconW)(unsigned long, void*);
void __cdecl OnExitRemoveIcon();
struct WLog {
    void* hWnd;
    virtual void v0();
    virtual void v1();
    virtual void v2(int bShow);
    char pad08[0x3c - 0x08];
    char LogOut[0x2a0 - 0x3c];
    unsigned int CallbackMsg;
    void PerformCreateWindowEx(void* hWndParent, int bShow);
    void OpenWindow(int bShow, void* hWndParent);
};
void WLog::OpenWindow(int bShow, void* hWndParent) {
    guard(WLog::OpenWindow);
    PerformCreateWindowEx(hWndParent, 0);
    v2(bShow);
    UpdateWindow(hWnd);
    GLogHook = &LogOut;
    if (!GIsClient && !GIsEditor) {
        nid_cbSize = 0x3bc;
        nid_hWnd = hWnd;
        nid_uID = 0;
        nid_uFlags = 7;
        nid_uCallbackMessage = CallbackMsg;
        nid_hIcon = GUnicodeOS
            ? LoadIconW(hInstance, (const wchar_t*)(GIsEditor ? 0x6f54 : 0x80))
            : LoadIconA(hInstance, (const char*)(GIsEditor ? 0x6f54 : 0x80));
        nid_szTip = 0;
        if (GUnicode && !GUnicodeOS) {
            nidA_cbSize = 0x1fc;
            nidA_hWnd = hWnd;
            nidA_uID = 0;
            nidA_uFlags = 7;
            nidA_uCallbackMessage = CallbackMsg;
            nidA_hIcon = GUnicodeOS
                ? LoadIconW(hInstance, (const wchar_t*)(GIsEditor ? 0x6f54 : 0x80))
                : LoadIconA(hInstance, (const char*)(GIsEditor ? 0x6f54 : 0x80));
            nidA_szTip = 0;
            Shell_NotifyIconA(0, &nidA_cbSize);
        } else {
            GShell_NotifyIconW(0, &nid_cbSize);
        }
        GIconAdded = 1;
        atexit(OnExitRemoveIcon);
    }
    unguard;
}
