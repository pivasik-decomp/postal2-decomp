// --- repacked from src/auto/window/w87_1101C270.cpp (0x1101C270) ---
typedef unsigned long DWORD;
typedef unsigned short WORD;
typedef unsigned char BYTE;
typedef int BOOL;
typedef void* HWND;
typedef void* LPCSTR;
typedef unsigned int UINT;
typedef long LPARAM;
typedef wchar_t TCHAR;
struct CHOOSECOLORA {
    DWORD lStructSize;
    HWND hwndOwner;
    HWND hInstance;
    DWORD rgbResult;
    DWORD* lpCustColors;
    DWORD Flags;
    LPARAM lCustData;
    void* lpfnHook;
    LPCSTR lpTemplateName;
};
struct WWindow {
    char pad[0x48];
    HWND hWnd;
};
extern "C" void* __cdecl appMemzero_helper(void* Dest, int Count);
extern "C" __declspec(dllimport) BOOL __stdcall ChooseColorA(CHOOSECOLORA* lpcc);
extern "C" __declspec(dllimport) BOOL __stdcall InvalidateRect(HWND hWnd, const void* lpRect, BOOL bErase);
extern "C" __declspec(dllimport) BOOL __stdcall UpdateWindow(HWND hWnd);
extern "C" void __cdecl __eh_unwind(int*, void*);
__declspec(dllimport) int __cdecl appSprintf(TCHAR* Dest, const TCHAR* Fmt, ...);
extern DWORD CustomColors[16];
extern const TCHAR ColorFmt[];
extern const int EhInfo;
struct FColorItem {
    int pad; // +0x04 after implicit vptr
    WWindow* OwnerWindow; // +0x08

    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64();
    virtual void* GetData(void* p, int idx);
    virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78();
    virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88();
    virtual void SetValue(const TCHAR* Value);

    void OnChooseColor();
};
void FColorItem::OnChooseColor() {
    try {
        DWORD* Data = (DWORD*)GetData(this, 0);
        DWORD Color = Data ? *Data : 0;
        BYTE* C = (BYTE*)&Color;
        CHOOSECOLORA cc;
        appMemzero_helper(&cc, sizeof(cc));
        cc.lStructSize = sizeof(cc);
        cc.hwndOwner = OwnerWindow->hWnd;
        cc.lpCustColors = CustomColors;
        cc.rgbResult = (((DWORD)C[0] << 8) | C[1]) << 8 | C[2];
        cc.Flags = 0x3;
        if (ChooseColorA(&cc) == 1) {
            TCHAR Str[256];
            appSprintf(Str, ColorFmt, (BYTE)cc.rgbResult, (BYTE)(cc.rgbResult >> 8), (BYTE)(cc.rgbResult >> 16));
            SetValue(Str);
            InvalidateRect(OwnerWindow->hWnd, 0, 0);
            UpdateWindow(OwnerWindow->hWnd);
        }
        v50();
        v28();
    } catch (wchar_t* Err) { throw Err; }
}
