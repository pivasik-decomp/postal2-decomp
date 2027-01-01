// --- repacked from src/auto/window/w88_11037DD0.cpp (0x11037DD0) ---
typedef unsigned long DWORD;
typedef long LONG;
typedef int BOOL;
typedef void* HWND;
typedef void* HDC;
typedef void* HBITMAP;
typedef void* HGDIOBJ;
struct RECT { LONG left, top, right, bottom; };
struct FRect { int left, top, right, bottom; FRect(const FRect& o) : left(o.left), top(o.top), right(o.right), bottom(o.bottom) {} };
struct PAINTSTRUCT {
    HDC hdc;
    BOOL fErase;
    RECT rcPaint;
    BOOL fRestore;
    BOOL fIncUpdate;
    unsigned char rgbReserved[32];
};
extern "C" __declspec(dllimport) HDC __stdcall BeginPaint(HWND hWnd, PAINTSTRUCT* lpPaint);
extern "C" __declspec(dllimport) BOOL __stdcall EndPaint(HWND hWnd, const PAINTSTRUCT* lpPaint);
extern "C" __declspec(dllimport) BOOL __stdcall GetClientRect(HWND hWnd, RECT* lpRect);
extern "C" __declspec(dllimport) HDC __stdcall CreateCompatibleDC(HDC hdc);
extern "C" __declspec(dllimport) HBITMAP __stdcall CreateCompatibleBitmap(HDC hdc, int cx, int cy);
extern "C" __declspec(dllimport) HGDIOBJ __stdcall SelectObject(HDC hdc, HGDIOBJ h);
extern "C" __declspec(dllimport) BOOL __stdcall DeleteObject(HGDIOBJ ho);
extern "C" __declspec(dllimport) BOOL __stdcall DeleteDC(HDC hdc);
extern "C" __declspec(dllimport) BOOL __stdcall BitBlt(HDC hdc, int x, int y, int cx, int cy, HDC hdcSrc, int x1, int y1, DWORD rop);
extern "C" __declspec(dllimport) BOOL __stdcall StretchBlt(HDC hdcDest, int xDest, int yDest, int wDest, int hDest, HDC hdcSrc, int xSrc, int ySrc, int wSrc, int hSrc, DWORD rop);
struct FBitmapInfo {
    int pad[5];
    int Width;      // +0x14 (70, 88, a0, b8)
    int Height;     // +0x18 (74, 8c, a4, bc)
};
struct WThinScrollBar {
    int pad0;       // +0x00
    HWND hWnd;      // +0x04
    char pad1[0x4C];
    HBITMAP hThumb; // +0x54
    HBITMAP hLeft;  // +0x58
    HBITMAP hBack;  // +0x5C
    HBITMAP hRight; // +0x60
    char pad2[0x0C];
    int ThumbW;     // +0x70
    int ThumbH;     // +0x74
    char pad3[0x10];
    int LeftW;      // +0x88
    int LeftH;      // +0x8C
    char pad4[0x10];
    int BackW;      // +0xA0
    int BackH;      // +0xA4
    char pad5[0x10];
    int RightW;     // +0xB8
    int RightH;     // +0xBC

    FRect GetThumbRect() const;
    void OnPaint();
};
void WThinScrollBar::OnPaint() {
    try {
        PAINTSTRUCT ps;
        HDC hDC = BeginPaint(hWnd, &ps);
        RECT rc;
        GetClientRect(hWnd, &rc);

        HDC hSrcDC = CreateCompatibleDC(hDC);
        HBITMAP hMemBitmap = CreateCompatibleBitmap(hDC, rc.right, rc.bottom);
        HDC hMemDC = CreateCompatibleDC(hDC);
        SelectObject(hMemDC, hMemBitmap);

        HGDIOBJ hOld = SelectObject(hSrcDC, hBack);
        StretchBlt(hMemDC, 0, 0, rc.right, rc.bottom, hSrcDC, 0, 0, BackW, BackH, 0x00CC0020);

        SelectObject(hSrcDC, hLeft);
        BitBlt(hMemDC, 0, 0, LeftW, LeftH, hSrcDC, 0, 0, 0x00CC0020);

        SelectObject(hSrcDC, hRight);
        BitBlt(hMemDC, rc.right - 1, 0, RightW, RightH, hSrcDC, 0, 0, 0x00CC0020);

        SelectObject(hSrcDC, hThumb);
        FRect tr = GetThumbRect();
        BitBlt(hMemDC, tr.left, 2, ThumbW, ThumbH, hSrcDC, 0, 0, 0x00CC0020);

        BitBlt(hDC, 0, 0, rc.right, rc.bottom, hMemDC, 0, 0, 0x00CC0020);

        SelectObject(hSrcDC, hOld);
        DeleteObject(hMemBitmap);
        DeleteDC(hSrcDC);
        DeleteDC(hMemDC);
        EndPaint(hWnd, &ps);
    } catch (wchar_t* Err) { throw Err; }
}
