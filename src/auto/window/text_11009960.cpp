// --- repacked from src/auto/window/w88_11009960.cpp (0x11009960) ---
typedef unsigned long DWORD;
typedef long LONG;
typedef int BOOL;
typedef void* HWND;
typedef void* HDC;
typedef void* HBITMAP;
typedef void* HGDIOBJ;
typedef unsigned int UINT;
typedef unsigned long COLORREF;
typedef wchar_t TCHAR;
struct RECT { LONG left, top, right, bottom; };
struct DRAWITEMSTRUCT {
    UINT CtlType;       // +0x00
    UINT CtlID;         // +0x04
    int itemID;         // +0x08
    UINT itemAction;    // +0x0C
    UINT itemState;     // +0x10
    HWND hwndItem;      // +0x14
    HDC hDC;            // +0x18
    RECT rcItem;        // +0x1C
    DWORD itemData;     // +0x2C
};
class FString {
public:
    void* Data; int Num; int Max;
    __declspec(dllimport) int Len() const;
    __declspec(dllimport) const TCHAR* operator*() const;
    __declspec(dllimport) ~FString();
};
__declspec(dllimport) const char* __cdecl appToAnsi(const TCHAR* Str, char* Dst);
extern "C" __declspec(dllimport) BOOL __stdcall IsWindowEnabled(HWND hWnd);
extern "C" __declspec(dllimport) DWORD __stdcall GetSysColor(int nIndex);
extern "C" __declspec(dllimport) COLORREF __stdcall SetTextColor(HDC hdc, COLORREF color);
extern "C" __declspec(dllimport) COLORREF __stdcall SetBkColor(HDC hdc, COLORREF color);
extern "C" __declspec(dllimport) BOOL __stdcall ExtTextOutA(HDC hdc, int x, int y, UINT options, const RECT* lprect, const char* lpString, UINT c, const int* lpDx);
extern "C" __declspec(dllimport) HDC __stdcall CreateCompatibleDC(HDC hdc);
extern "C" __declspec(dllimport) HGDIOBJ __stdcall SelectObject(HDC hdc, HGDIOBJ h);
extern "C" __declspec(dllimport) BOOL __stdcall BitBlt(HDC hdc, int x, int y, int cx, int cy, HDC hdcSrc, int x1, int y1, DWORD rop);
extern "C" __declspec(dllimport) BOOL __stdcall DeleteDC(HDC hdc);
extern "C" __declspec(dllimport) BOOL __stdcall DrawFocusRect(HDC hDC, const RECT* lprc);
struct WCheckListBox {
    int pad0;           // +0x00
    HWND hWnd;          // +0x04
    char pad1[0x84];
    HBITMAP hBmpOff;    // +0x8C
    HBITMAP hBmpOn;     // +0x90

    FString GetString(int Index);
    int GetCheck(int Index);
    void OnDrawItem(DRAWITEMSTRUCT* di);
};
void WCheckListBox::OnDrawItem(DRAWITEMSTRUCT* di) {
    try {
        if (di->itemID >= 0 && (di->itemAction & 0x3)) {
            int bDisabled = !IsWindowEnabled(hWnd);
            COLORREF OldText = SetTextColor(di->hDC, bDisabled ? 0x00808080 : GetSysColor(8));
            COLORREF OldBk = SetBkColor(di->hDC, GetSysColor(5));
            if (!bDisabled && (di->itemState & 0x1)) {
                SetTextColor(di->hDC, GetSysColor(14));
                SetBkColor(di->hDC, GetSysColor(13));
            }
            FString Text = GetString(di->itemID);
            ExtTextOutA(di->hDC, di->rcItem.left + 18, di->rcItem.top + 2, 2, &di->rcItem, appToAnsi(*Text, 0), Text.Len(), 0);
            SetTextColor(di->hDC, OldText);
            SetBkColor(di->hDC, OldBk);

            HDC hMemDC = CreateCompatibleDC(di->hDC);
            HGDIOBJ hOld = SelectObject(hMemDC, GetCheck(di->itemID) ? hBmpOn : hBmpOff);
            BitBlt(di->hDC, di->rcItem.left + 2, di->rcItem.top + 3, 13, 13, hMemDC, 0, 0, 0x00CC0020);
            SelectObject(hMemDC, hOld);
            DeleteDC(hMemDC);
        }
        if (di->itemAction & 0x4) {
            DrawFocusRect(di->hDC, &di->rcItem);
        }
    } catch (wchar_t* Err) { throw Err; }
}
