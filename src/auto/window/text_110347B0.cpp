
struct RECT { long left, top, right, bottom; };
struct FPoint { int X, Y; FPoint(int x, int y) : X(x), Y(y) {} };
struct FRect {
    FPoint Min, Max;
    FRect(const RECT& r) : Min(r.left, r.top), Max(r.right, r.bottom) {}
};
extern "C" __declspec(dllimport) int __stdcall GetWindowRect(void*, RECT*);
struct WWindow {
    void* vt;
    void* hWnd;
    char pad[0x0c];
    WWindow* OwnerWindow;
    FRect D_11001A32(const FRect& R) const;
    FRect func_110347B0(int Convert) const;
};
FRect WWindow::func_110347B0(int Convert) const {
    RECT R;
    GetWindowRect(hWnd, &R);
    if (Convert)
        return OwnerWindow ? OwnerWindow->D_11001A32(FRect(R)) : FRect(R);
    return FRect(R);
}
