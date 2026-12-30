
struct POINT { long x, y; };
struct FIntPoint {
    int X, Y;
    FIntPoint(int InX, int InY) : X(InX), Y(InY) {}
};
struct FIntRect {
    FIntPoint Min, Max;
    FIntRect(const FIntPoint& InMin, const FIntPoint& InMax) : Min(InMin), Max(InMax) {}
};
extern "C" __declspec(dllimport) int __stdcall ScreenToClient(void* hWnd, POINT* lpPoint);
struct WWin {
    int pad;
    void* hWnd;
    FIntPoint ScreenToClientPt(const FIntPoint& P) {
        POINT pt = { P.X, P.Y };
        ScreenToClient(hWnd, &pt);
        return FIntPoint(pt.x, pt.y);
    }
    FIntRect ClientRect(const FIntRect& R);
};
FIntRect WWin::ClientRect(const FIntRect& R) {
    return FIntRect(ScreenToClientPt(R.Min), ScreenToClientPt(R.Max));
}
