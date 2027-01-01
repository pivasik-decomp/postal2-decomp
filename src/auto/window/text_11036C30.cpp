// --- repacked from src/auto/window/w133_11036C30.cpp (0x11036C30) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { static const wchar_t __FUNC_NAME__[]=L#func; try {
#define unguard } catch(wchar_t* Err){throw Err;} catch(...){appUnwindf(L"%s",__FUNC_NAME__); throw;} }
struct FPoint { int X, Y; FPoint() {} };
struct FRect {
    FPoint Min, Max;
    FRect() {}
    int Contains(FPoint P) const { return P.X >= Min.X && P.X < Max.X && P.Y >= Min.Y && P.Y < Max.Y; }
};
extern "C" {
__declspec(dllimport) int __stdcall IsWindowEnabled(void* hWnd);
__declspec(dllimport) int __stdcall GetCursorPos(FPoint* lpPoint);
__declspec(dllimport) int __stdcall ScreenToClient(void* hWnd, FPoint* lpPoint);
__declspec(dllimport) void* __stdcall SetCapture(void* hWnd);
}
struct FDelegate { virtual void operator()(); };
struct W_11036C30 {
    void* vtbl;
    void* hWnd;
    char pad0[0x3c - 8];
    FDelegate OnChange;
    int f40;
    int f44;
    float Pos;
    char pad1[0x64 - 0x4c];
    FPoint LastPos;
    FPoint ScreenToClientPt(FPoint P) { ScreenToClient(hWnd, &P); return P; }
    FRect GetThumbRect();
    void OnLeftButtonDown();
};
void W_11036C30::OnLeftButtonDown() {
    guard(W_11036C30::OnLeftButtonDown);
    if (!IsWindowEnabled(hWnd))
        return;
    FPoint c;
    {
        FPoint pt;
        GetCursorPos(&pt);
        c = ScreenToClientPt(pt);
    }
    LastPos = c;
    {
        FRect R = GetThumbRect();
        if (R.Contains(c)) {
            SetCapture(hWnd);
        } else {
            if (c.X < R.Min.X)
                Pos -= 10.0f;
            else
                Pos += 10.0f;
            if (Pos < 0.0f)
                Pos = 0.0f;
            if (Pos > 100.0f)
                Pos = 100.0f;
            OnChange();
        }
    }
    unguard;
}
