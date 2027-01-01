// --- repacked from src/auto/window/w137_11009D80.cpp (0x11009D80) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
#define check(expr) if (!(expr)) appFailAssert(#expr, __FILE__, __LINE__);
struct FPoint { int X, Y; FPoint() {} };
__declspec(dllimport) extern int GUnicodeOS;
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(FPoint* lpPoint);
extern "C" __declspec(dllimport) int __stdcall ScreenToClient(void* hWnd, FPoint* lpPoint);
extern "C" __declspec(dllimport) int __stdcall PostMessageW(void* hWnd, unsigned int Msg, unsigned int wParam, long lParam);
extern "C" __declspec(dllimport) int __stdcall PostMessageA(void* hWnd, unsigned int Msg, unsigned int wParam, long lParam);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void* hWnd, void* lpRect, int bErase);
struct W_11009D80 {
    void* vtbl;
    void* hWnd;
    int pad08, pad0c, pad10;
    W_11009D80* OwnerWindow;
    void BaseClick();
    int ItemFromPoint(int X, int Y);
    int GetItemData(int i);
    void SetItemData(int i, int v);
    void OnLeftButtonDown();
};
void W_11009D80::OnLeftButtonDown() {
    guard(W_11009D80::OnLeftButtonDown);
    BaseClick();
    FPoint P;
    GetCursorPos(&P);
    ScreenToClient(hWnd, &P);
    if (P.X <= 16) {
        int i = ItemFromPoint(P.X, P.Y);
        SetItemData(i, !GetItemData(i));
    }
#line 2214
    check(OwnerWindow);
    if (GUnicodeOS) PostMessageW(OwnerWindow->hWnd, 0x111, 0x8021, 0);
    else PostMessageA(OwnerWindow->hWnd, 0x111, 0x8021, 0);
    InvalidateRect(hWnd, 0, 0);
    unguard;
}
