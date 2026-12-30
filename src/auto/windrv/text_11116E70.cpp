
typedef void* HWND;
typedef void* HMENU;
extern "C" {
    __declspec(dllimport) HMENU __stdcall GetMenu(HWND);
    __declspec(dllimport) unsigned int __stdcall GetMenuState(HMENU, unsigned int, unsigned int);
    __declspec(dllimport) int __stdcall SetWindowPos(HWND, HWND, int, int, int, int, unsigned int);
}
struct WndWrap { int pad; HWND hWnd; };
struct FWin6E70 {
    char pad[0x188];
    WndWrap* w;
    void UpdateTopMost();
};
void FWin6E70::UpdateTopMost() {
    HWND hInsert = (HWND)-2;
    if (GetMenu(w->hWnd) && (GetMenuState(GetMenu(w->hWnd), 0x8031, 0) & 0x8))
        hInsert = (HWND)-1;
    SetWindowPos(w->hWnd, hInsert, 0, 0, 0, 0, 0x53);
}
