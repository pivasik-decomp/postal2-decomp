// --- repacked from src/auto/window/w131_1100B810.cpp (0x1100B810) ---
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
struct Owner_1100B810 { int f0; void* hWnd; };
extern void* GInstance_1100B810;
struct W_1100B810 {
    void* vtbl;
    void* hWnd;
    int f8;
    unsigned short ControlID;
    unsigned short pad0;
    int f10;
    Owner_1100B810* OwnerWindow;
    void PerformCreateWindowEx(unsigned long ExStyle, const wchar_t* WindowName, unsigned long Style, int X, int Y, int Width, int Height, void* hWndParent, void* hMenu, void* hInstance);
    void OpenWindow(int Visible);
};
void W_1100B810::OpenWindow(int Visible) {
    guard(W_1100B810::OpenWindow);
    void* hParent = OwnerWindow->hWnd;
    PerformCreateWindowEx(0x200, 0, 0x40000000 | (Visible ? 0x10000000 : 0), 0, 0, 0, 0, hParent, (void*)ControlID, GInstance_1100B810);
    if (GUnicodeOS)
        SendMessageW(hWnd, 0x401, 0, 100);
    else
        SendMessageA(hWnd, 0x401, 0, 100);
    unguard;
}
