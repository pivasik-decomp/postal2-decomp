// --- repacked from src/auto/windrv/w87_11116610.cpp (0x11116610) ---
typedef unsigned long DWORD;
typedef long LONG;
typedef int BOOL;
typedef void* HWND;
typedef unsigned int UINT;
typedef unsigned int WPARAM;
typedef long LPARAM;
typedef wchar_t TCHAR;
class FOutputDevice {
public:
    __declspec(dllimport) void __cdecl Logf(const TCHAR* Fmt, ...);
};
class FFeedbackContext : public FOutputDevice {};
class UObject {
public:
    __declspec(dllimport) UObject* GetOuter() const;
};
struct UViewportOuter {
    char pad[0xA0];
    int Fullscreen;
};
struct FWinWnd {
    int pad;
    HWND hWnd;
};
struct FActor {
    char pad[0x3F8];
    DWORD Flags;
};
struct RECT { LONG left, top, right, bottom; };
struct FClient {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74();
    virtual int SetRes(void* Viewport, int X, int Y, int ColorBytes, int Fullscreen, int bSave);
};
__declspec(dllimport) extern int GIsEditor;
__declspec(dllimport) extern int GUnicodeOS;
__declspec(dllimport) extern FFeedbackContext* GWarn;
extern const TCHAR ErrFmt[];
extern const int EhInfo;
extern "C" __declspec(dllimport) LONG __stdcall SetWindowLongW(HWND hWnd, int nIndex, LONG dwNewLong);
extern "C" __declspec(dllimport) LONG __stdcall SetWindowLongA(HWND hWnd, int nIndex, LONG dwNewLong);
extern "C" __declspec(dllimport) LONG __stdcall SendMessageW(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam);
extern "C" __declspec(dllimport) LONG __stdcall SendMessageA(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam);
extern "C" __declspec(dllimport) BOOL __stdcall GetWindowRect(HWND hWnd, RECT* lpRect);
extern "C" void __cdecl __eh_unwind(int*, void*);
class UWinViewport : public UObject {
public:
    char pad1[0x30];
    FActor* Actor;      // +0x30
    char pad2[0x38];
    FClient* RenDev;    // +0x6C
    char pad3[0x118];
    FWinWnd* Window;    // +0x188

    void UpdateWindowFrame();
};
void UWinViewport::UpdateWindowFrame() {
    try {
        if (!GIsEditor) {
            int bFullscreen = ((UViewportOuter*)GetOuter())->Fullscreen;
            if (!(Actor->Flags & 0x200)) {
                LONG Style = bFullscreen ? 0x10000000 : 0x10cf0000;
                if (GUnicodeOS)
                    SetWindowLongW(Window->hWnd, -16, Style);
                else
                    SetWindowLongA(Window->hWnd, -16, Style);

                if (GUnicodeOS)
                    SendMessageW(Window->hWnd, 0x112, bFullscreen ? 0xf030 : 0xf120, 0);
                else
                    SendMessageA(Window->hWnd, 0x112, bFullscreen ? 0xf030 : 0xf120, 0);

                if (bFullscreen) {
                    RECT rc;
                    GetWindowRect(Window->hWnd, &rc);
                    int w = rc.right - rc.left;
                    int h = rc.bottom - rc.top;
                    if (!RenDev->SetRes(this, w, h, 0, 0, 1)) {
                        GWarn->Logf(ErrFmt);
                        ((UViewportOuter*)GetOuter())->Fullscreen = 0;
                    }
                }
            }
        }
    } catch (wchar_t* Err) { throw Err; }
}
