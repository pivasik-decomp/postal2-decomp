// --- repacked from src/auto/window/w131_11039FC0.cpp (0x11039FC0) ---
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
struct RECT { int left, top, right, bottom; };
extern "C" {
__declspec(dllimport) int __stdcall GetClientRect(void* hWnd, RECT* lpRect);
__declspec(dllimport) int __stdcall MoveWindow(void* hWnd, int X, int Y, int nWidth, int nHeight, int bRepaint);
}
struct Grand_11039FC0 { int f0; void* hWnd; };
struct Owner_11039FC0 {
    void* vtbl;
    void* hWnd;
    int f8; int fc; int f10;
    Grand_11039FC0* OwnerWindow;
    void Refresh();
};
struct W_11039FC0 {
    void* vtbl;
    void* hWnd;
    int f8; int fc; int f10;
    Owner_11039FC0* OwnerWindow;
    char pad[0x3c - 0x18];
    int bVert;
    float Pct;
    void fn_11039FC0();
};
void W_11039FC0::fn_11039FC0() {
    guard(W_11039FC0::fn_11039FC0);
    RECT R;
    GetClientRect(OwnerWindow->hWnd, &R);
    if (bVert)
        MoveWindow(hWnd, (int)((Pct / 100.0f) * (float)(R.right - 6)), 0, 6, R.bottom, 1);
    else
        MoveWindow(hWnd, 0, (int)((Pct / 100.0f) * (float)(R.bottom - 6)), R.right, 6, 1);
    OwnerWindow->Refresh();
    if (GUnicodeOS)
        SendMessageW(OwnerWindow->OwnerWindow->hWnd, 0x111, 0x8035, 0);
    else
        SendMessageA(OwnerWindow->OwnerWindow->hWnd, 0x111, 0x8035, 0);
    unguard;
}
