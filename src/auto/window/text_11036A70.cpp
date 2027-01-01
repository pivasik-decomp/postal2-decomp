// --- repacked from src/auto/window/w133_11036A70.cpp (0x11036A70) ---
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
extern int GCurDrag;
struct FDelegate { virtual void operator()(); };
struct W_11036A70 {
    void* vtbl;
    void* hWnd;
    char pad0[0x3c - 8];
    FDelegate OnChange;
    int f40;
    int f44;
    float Pos;
    float Size;
    char pad1[0x58 - 0x50];
    int Drag;
    FPoint LastPos;
    FPoint ScreenToClientPt(FPoint P) { ScreenToClient(hWnd, &P); return P; }
    FRect GetThumbRect();
    void OnLeftButtonDown();
};
void W_11036A70::OnLeftButtonDown() {
    guard(W_11036A70::OnLeftButtonDown);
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
            Drag = GCurDrag;
            SetCapture(hWnd);
        } else {
            Drag = GCurDrag;
            if (c.Y < R.Min.Y)
                Pos -= 1.0f;
            else
                Pos += 1.0f;
            if (Pos < 0.0f)
                Pos = 0.0f;
            if (Pos + Size > 100.0f)
                Pos = 100.0f - Size;
            OnChange();
        }
    }
    unguard;
}
