
struct RECT { long left, top, right, bottom; };
struct HWND__;
typedef HWND__* HWND;
extern "C" {
    __declspec(dllimport) int __stdcall GetWindowRect(HWND, RECT*);
    __declspec(dllimport) int __stdcall GetSystemMetrics(int);
    __declspec(dllimport) int __stdcall SetWindowPos(HWND, HWND, int, int, int, int, unsigned int);
}
struct WWindow {
    void* vptr;
    HWND hWnd;
};
template<class T> inline T Clamp(const T X, const T Min, const T Max) {
    return X < Min ? Min : (X < Max ? X : Max);
}
extern "C" void __fastcall func_1103C380(WWindow* self) {
    RECT r;
    GetWindowRect(self->hWnd, &r);
    int smX = GetSystemMetrics(76);
    int maxX = smX + GetSystemMetrics(78);
    int smH = GetSystemMetrics(79);
    r.left = Clamp<long>(r.left, smX, maxX);
    if (r.right > maxX)
        r.left -= r.right - maxX;
    if (r.left < -4)
        r.left = 0;
    if (r.bottom > smH)
        r.top -= r.bottom - smH;
    if (r.top < -4)
        r.top = 0;
    SetWindowPos(self->hWnd, 0, r.left, r.top, r.right, r.bottom, 0x405);
}
