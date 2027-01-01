// --- repacked from src/auto/window/w131_1100D2A0.cpp (0x1100D2A0) ---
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
struct SIZE { long cx, cy; };
extern "C" {
__declspec(dllimport) void* __stdcall GetDC(void* hWnd);
__declspec(dllimport) int __stdcall ReleaseDC(void* hWnd, void* hDC);
__declspec(dllimport) void* __stdcall SelectObject(void* hDC, void* hgdiobj);
__declspec(dllimport) int __stdcall GetTextExtentPoint32W(void* hDC, const wchar_t* lpString, int c, SIZE* lpSize);
}
__declspec(dllimport) int __cdecl appStrlen(const wchar_t* String);
struct W_1100D2A0 {
    void* vtbl;
    void* hWnd;
    void fn_1100D2A0(const wchar_t* Str);
};
void W_1100D2A0::fn_1100D2A0(const wchar_t* Str) {
    guard(W_1100D2A0::fn_1100D2A0);
    int cur = GUnicodeOS ? SendMessageW(hWnd, 0x193, 0, 0) : SendMessageA(hWnd, 0x193, 0, 0);
    void* hFont = (void*)(GUnicodeOS ? SendMessageW(hWnd, 0x31, 0, 0) : SendMessageA(hWnd, 0x31, 0, 0));
    void* hDC = GetDC(hWnd);
    SelectObject(hDC, hFont);
    SIZE sz;
    GetTextExtentPoint32W(hDC, Str, appStrlen(Str), &sz);
    ReleaseDC(hWnd, hDC);
    if (sz.cx > cur) {
        if (GUnicodeOS)
            SendMessageW(hWnd, 0x194, sz.cx + 10, 0);
        else
            SendMessageA(hWnd, 0x194, sz.cx + 10, 0);
    }
    unguard;
}
