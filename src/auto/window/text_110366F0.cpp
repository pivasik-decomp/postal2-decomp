// --- repacked from src/auto/window/w88_110366F0.cpp (0x110366F0) ---
typedef unsigned long DWORD;
typedef long LONG;
typedef int BOOL;
typedef void* HWND;
typedef void* HGDIOBJ;
typedef unsigned int UINT;
typedef unsigned int WPARAM;
typedef long LPARAM;
typedef wchar_t TCHAR;
class FName {
public:
    int Index;
    __declspec(dllimport) const TCHAR* operator*() const;
};
class FArray {
public:
    void* Data;
    int Num;
    int Max;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};
__declspec(dllimport) extern int GUnicodeOS;
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
__declspec(dllimport) int __cdecl appSprintf(TCHAR* Dest, const TCHAR* Fmt, ...);
extern "C" __declspec(dllimport) HGDIOBJ __stdcall GetStockObject(int fnObject);
extern "C" __declspec(dllimport) LONG __stdcall SendMessageW(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam);
extern "C" __declspec(dllimport) LONG __stdcall SendMessageA(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam);
extern "C" __declspec(dllimport) HWND __stdcall GetDlgItem(HWND hDlg, int nIDDlgItem);
extern "C" __declspec(dllimport) LONG __stdcall GetWindowLongW(HWND hWnd, int nIndex);
extern "C" __declspec(dllimport) LONG __stdcall GetWindowLongA(HWND hWnd, int nIndex);
extern "C" __declspec(dllimport) LONG __stdcall SetWindowLongW(HWND hWnd, int nIndex, LONG dwNewLong);
extern "C" __declspec(dllimport) LONG __stdcall SetWindowLongA(HWND hWnd, int nIndex, LONG dwNewLong);
extern FArray GControls;
extern "C" LONG __stdcall GStaticWndProc(HWND, UINT, WPARAM, LPARAM);
extern const TCHAR FmtTitle[];
struct WControl {
    HWND hWnd;          // +0x04
    int pad1;
    unsigned short ControlId; // +0x0C
    char pad2[0x2E];
    LONG OldWndProc;    // +0x3C

    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84();
    virtual void OpenWindow();
};
struct WDialog {
    HWND hWnd;          // +0x04
    FName Name;         // +0x08
    char pad1[0x14];
    WControl** ControlsData; // +0x20
    int ControlsNum;    // +0x24

    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual const TCHAR* GetPackageName();
    virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8();
    virtual void SetText(const TCHAR* Text, const TCHAR* Pkg);

    void OnInitDialog();
};
void WDialog::OnInitDialog() {
    try {
        if (GUnicodeOS)
            SendMessageW(hWnd, 0x30, (WPARAM)GetStockObject(17), 1);
        else
            SendMessageA(hWnd, 0x30, (WPARAM)GetStockObject(17), 1);

        for (int i = 0; i < ControlsNum; i++) {
            WControl* C = ControlsData[i];
            if (C->hWnd) appFailAssert("!Control->hWnd", "f", 0x871);
            C->hWnd = GetDlgItem(hWnd, C->ControlId);
            if (!C->hWnd) appFailAssert("Control->hWnd", "f", 0x873);
            int idx = GControls.Add(1, 4);
            ((WControl**)GControls.Data)[idx] = C;
            C->OldWndProc = GUnicodeOS ? GetWindowLongW(C->hWnd, -4) : GetWindowLongA(C->hWnd, -4);
            if (GUnicodeOS)
                SetWindowLongW(C->hWnd, -4, (LONG)GStaticWndProc);
            else
                SetWindowLongA(C->hWnd, -4, (LONG)GStaticWndProc);
        }
        for (int i = 0; i < ControlsNum; i++) {
            ControlsData[i]->OpenWindow();
        }
        TCHAR Key[256];
        appSprintf(Key, FmtTitle, *Name);
        SetText(Key, GetPackageName());
    } catch (wchar_t* Err) { throw Err; }
}
