// --- repacked from Worker 6 w92 Batch 47 (0x1100A4A0) ---
typedef void* HWND;
typedef void* HGDIOBJ;
typedef void* HINSTANCE;
struct RECT { int left, top, right, bottom; };
extern "C" {
    extern const wchar_t D_1104B774[];
    extern const char D_1105C0C4[];
    extern HINSTANCE D_11075C3C;
    void __stdcall func_1103DB1C(void*, const void*);
}
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
__declspec(dllimport) extern int GUnicodeOS;

extern "C" const wchar_t D_1104C210[];
extern "C" __declspec(dllimport) int __stdcall GetClientRect(HWND, RECT*);
extern "C" __declspec(dllimport) int __stdcall MoveWindow(HWND, int, int, int, int, int);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(HWND, const RECT*, int);
struct Child0A { int pad; HWND hWnd; };
struct W0A4A0 {
    int pad0;
    HWND hWnd;
    int pad[14];
    Child0A* Child;
    void __thiscall D_1100293C(int a, int b, int c);
    void __thiscall D_11002892();
    void __thiscall OnSize(int a, int b, int c);
};
void __thiscall W0A4A0::OnSize(int a, int b, int c) {
    try {
        D_1100293C(a, b, c);
        RECT rc;
        GetClientRect(hWnd, &rc);
        MoveWindow(Child->hWnd, 4, 4, rc.right - 8, rc.bottom - 8, 1);
        D_11002892();
        InvalidateRect(hWnd, 0, 1);
    } catch (wchar_t* Err) { throw Err; }
    catch (...) { appUnwindf(D_1104B774, D_1104C210); throw; }
}
