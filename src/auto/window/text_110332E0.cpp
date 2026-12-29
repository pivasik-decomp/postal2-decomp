
struct RECT { long left, top, right, bottom; };
struct FPoint { int X, Y; FPoint(int x, int y) : X(x), Y(y) {} };
struct FRect {
    FPoint Min, Max;
    FRect(const RECT& r) : Min(r.left, r.top), Max(r.right, r.bottom) {}
    int Width() const { return Max.X - Min.X; }
    int Height() const { return Max.Y - Min.Y; }
};
extern "C" __declspec(dllimport) int __stdcall GetWindowRect(void*, RECT*);
extern "C" __declspec(dllimport) int __stdcall SetWindowPos(void*, void*, int, int, int, int, unsigned int);
struct WWindow {
    void* vt; void* hWnd; char pad[0x0c]; WWindow* OwnerWindow;
    FRect D_11001A32(const FRect& R) const;
    __forceinline FRect GetWindowRectW() const {
        RECT R; GetWindowRect(hWnd, &R);
        return OwnerWindow ? OwnerWindow->D_11001A32(FRect(R)) : FRect(R);
    }
    void func_110332E0();
};
void WWindow::func_110332E0() {
    if (OwnerWindow) {
        RECT R; GetWindowRect(hWnd, &R);
        FRect PR = OwnerWindow->GetWindowRectW();
        SetWindowPos(hWnd, 0,
            (PR.Max.X - PR.Min.X - (R.right - R.left)) / 2,
            (PR.Max.Y - PR.Min.Y - (R.bottom - R.top)) / 2,
            0, 0, 1);
    }
}
