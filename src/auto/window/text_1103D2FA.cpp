/* 33 functions from 0x1103D2FA to 0x1103DB1B, found by Ghidra. */
#include "common.h"

extern "C" __declspec(noreturn) void __cdecl func_1103E180(void);
#pragma optimize("s",on)
#pragma optimize("y",off)
int func_1103DA83(int** p) {
 if(**p != 0xe06d7363) return 0;
 func_1103E180();
}
#pragma optimize("",on)

extern unsigned int D_11075020;
extern "C" void __cdecl func_1103E249(void);

__declspec(naked) void __fastcall func_1103DB0C(unsigned int cookie) {
    __asm {
        cmp ecx, D_11075020
        jne failure
        rep ret
    failure:
        jmp func_1103E249
    }
}

extern "C" {
    void (__cdecl* _imp__COMCTL32_17)(void);
    void (__cdecl* _imp__LockResource)(void);
    void (__cdecl* _imp__LoadResource)(void);
    void (__cdecl* _imp__FindResourceA)(void);
    void (__cdecl* _imp__GetProcAddress)(void);
    void (__cdecl* _imp__GetCurrentProcessId)(void);
    void (__cdecl* _imp__Sleep)(void);
    void (__cdecl* _imp__LoadLibraryA)(void);
    void (__cdecl* _imp__LoadLibraryW)(void);
    void (__cdecl* _imp__GetModuleHandleW)(void);
    void (__cdecl* _imp__DrawEdge)(void);
    void (__cdecl* _imp__SendMessageA)(void);
    void (__cdecl* _imp__SendMessageW)(void);
    void (__cdecl* _imp__PostMessageA)(void);
    void (__cdecl* _imp__PostMessageW)(void);
    void (__cdecl* _imp__IsWindow)(void);
    void (__cdecl* _imp__DestroyWindow)(void);
    void (__cdecl* _imp__ShowWindow)(void);
    void (__cdecl* _imp__MoveWindow)(void);
    void (__cdecl* _imp__SetWindowPos)(void);
    void (__cdecl* _imp__CreateDialogIndirectParamA)(void);
    void (__cdecl* _imp__GetDlgCtrlID)(void);
    void (__cdecl* _imp__GetActiveWindow)(void);
    void (__cdecl* _imp__IsWindowEnabled)(void);
    void (__cdecl* _imp__DrawTextA)(void);
    void (__cdecl* _imp__DrawTextW)(void);
    void (__cdecl* _imp__GetDC)(void);
    void (__cdecl* _imp__ReleaseDC)(void);
    void (__cdecl* _imp__BeginPaint)(void);
    void (__cdecl* _imp__EndPaint)(void);
    void (__cdecl* _imp__InvalidateRect)(void);
    void (__cdecl* _imp__GetWindowTextA)(void);
    void (__cdecl* _imp__GetClientRect)(void);
    void (__cdecl* _imp__GetWindowRect)(void);
    void (__cdecl* _imp__GetCursorPos)(void);
    void (__cdecl* _imp__ScreenToClient)(void);
    void (__cdecl* _imp__GetSysColor)(void);
    void (__cdecl* _imp__DrawFocusRect)(void);
    void (__cdecl* _imp__FillRect)(void);
    void (__cdecl* _imp__GetWindowLongA)(void);
    void (__cdecl* _imp__GetWindowLongW)(void);
    void (__cdecl* _imp__SetWindowLongA)(void);
    void (__cdecl* _imp__SetWindowLongW)(void);
    void (__cdecl* _imp__GetParent)(void);
    void (__cdecl* _imp__GetWindow)(void);
    void (__cdecl* _imp__SetFocus)(void);
    void (__cdecl* _imp__MessageBeep)(void);
    void (__cdecl* _imp__LoadIconA)(void);
    void (__cdecl* _imp__LoadIconW)(void);
    void (__cdecl* _imp__BringWindowToTop)(void);
    void (__cdecl* _imp__GetDlgItem)(void);
    void (__cdecl* _imp__GetKeyState)(void);
    void (__cdecl* _imp__DrawTextExA)(void);
    void (__cdecl* _imp__DrawTextExW)(void);
    void (__cdecl* _imp__UpdateWindow)(void);
    void (__cdecl* _imp__GetUpdateRect)(void);
    void (__cdecl* _imp__AdjustWindowRect)(void);
    void (__cdecl* _imp__SetCursor)(void);
    void (__cdecl* _imp__LoadCursorA)(void);
    void (__cdecl* _imp__LoadCursorW)(void);
    void (__cdecl* _imp__BeginDeferWindowPos)(void);
    void (__cdecl* _imp__EndDeferWindowPos)(void);
    void (__cdecl* _imp__RegisterWindowMessageA)(void);
    void (__cdecl* _imp__RegisterWindowMessageW)(void);
    void (__cdecl* _imp__DefWindowProcA)(void);
    void (__cdecl* _imp__DefWindowProcW)(void);
    void (__cdecl* _imp__CallWindowProcA)(void);
    void (__cdecl* _imp__CallWindowProcW)(void);
    void (__cdecl* _imp__RegisterClassExA)(void);
    void (__cdecl* _imp__RegisterClassExW)(void);
    void (__cdecl* _imp__GetClassInfoExA)(void);
    void (__cdecl* _imp__GetClassInfoExW)(void);
    void (__cdecl* _imp__CreateWindowExA)(void);
    void (__cdecl* _imp__CreateWindowExW)(void);
    void (__cdecl* _imp__IsIconic)(void);
    void (__cdecl* _imp__IsZoomed)(void);
    void (__cdecl* _imp__CreateDialogParamA)(void);
    void (__cdecl* _imp__CreateDialogParamW)(void);
    void (__cdecl* _imp__DialogBoxParamA)(void);
    void (__cdecl* _imp__DialogBoxParamW)(void);
    void (__cdecl* _imp__EndDialog)(void);
    void (__cdecl* _imp__GetCapture)(void);
    void (__cdecl* _imp__SetCapture)(void);
    void (__cdecl* _imp__ReleaseCapture)(void);
    void (__cdecl* _imp__GetSystemMetrics)(void);
    void (__cdecl* _imp__LoadMenuA)(void);
    void (__cdecl* _imp__LoadMenuW)(void);
    void (__cdecl* _imp__CreatePopupMenu)(void);
    void (__cdecl* _imp__DestroyMenu)(void);
    void (__cdecl* _imp__GetSubMenu)(void);
    void (__cdecl* _imp__GetMenuItemCount)(void);
    void (__cdecl* _imp__TrackPopupMenu)(void);
    void (__cdecl* _imp__InsertMenuItemA)(void);
    void (__cdecl* _imp__GetMenuItemInfoA)(void);
    void (__cdecl* _imp__GetMenuItemInfoW)(void);
    void (__cdecl* _imp__SetMenuItemInfoA)(void);
    void (__cdecl* _imp__SetMenuItemInfoW)(void);
    void (__cdecl* _imp__GetForegroundWindow)(void);
    void (__cdecl* _imp__SetForegroundWindow)(void);
    void (__cdecl* _imp__ClipCursor)(void);
    void (__cdecl* _imp__GetCursor)(void);
    void (__cdecl* _imp__ClientToScreen)(void);
    void (__cdecl* _imp__WindowFromPoint)(void);
    void (__cdecl* _imp__GetSysColorBrush)(void);
    void (__cdecl* _imp__EnumChildWindows)(void);
    void (__cdecl* _imp__GetWindowThreadProcessId)(void);
    void (__cdecl* _imp__LoadImageA)(void);
    void (__cdecl* _imp__DefMDIChildProcA)(void);
    void (__cdecl* _imp__DefMDIChildProcW)(void);
    void (__cdecl* _imp__BitBlt)(void);
    void (__cdecl* _imp__CreateCompatibleDC)(void);
    void (__cdecl* _imp__CreatePen)(void);
    void (__cdecl* _imp__CreateSolidBrush)(void);
    void (__cdecl* _imp__DeleteDC)(void);
    void (__cdecl* _imp__DeleteObject)(void);
    void (__cdecl* _imp__GetStockObject)(void);
    void (__cdecl* _imp__GetTextExtentPoint32W)(void);
    void (__cdecl* _imp__LineTo)(void);
    void (__cdecl* _imp__Rectangle)(void);
    void (__cdecl* _imp__SelectObject)(void);
    void (__cdecl* _imp__SetBkColor)(void);
    void (__cdecl* _imp__SetBkMode)(void);
    void (__cdecl* _imp__SetTextColor)(void);
    void (__cdecl* _imp__GetObjectA)(void);
    void (__cdecl* _imp__MoveToEx)(void);
    void (__cdecl* _imp__ExtTextOutA)(void);
    void (__cdecl* _imp__GetTextExtentPoint32A)(void);
    void (__cdecl* _imp__TextOutW)(void);
    void (__cdecl* _imp__CreateCompatibleBitmap)(void);
    void (__cdecl* _imp__CreateDIBitmap)(void);
    void (__cdecl* _imp__PatBlt)(void);
    void (__cdecl* _imp__StretchBlt)(void);
    void (__cdecl* _imp__ChooseColorA)(void);
    void (__cdecl* _imp__ShellExecuteA)(void);
    void (__cdecl* _imp__ShellExecuteW)(void);
    void (__cdecl* _imp__Shell_NotifyIconA)(void);
    void (__cdecl* _imp___purecall)(void);
    void (__cdecl* _imp__strncat)(void);
    void (__cdecl* _imp__strncpy)(void);
}
#pragma optimize("y", on)
extern "C" {
    void __cdecl COMCTL32_17(void) { _imp__COMCTL32_17(); }
    void __cdecl LockResource(void) { _imp__LockResource(); }
    void __cdecl LoadResource(void) { _imp__LoadResource(); }
    void __cdecl FindResourceA(void) { _imp__FindResourceA(); }
    void __cdecl GetProcAddress(void) { _imp__GetProcAddress(); }
    void __cdecl func_1103D702(void) { _imp__GetCurrentProcessId(); }
    void __cdecl func_1103D708(void) { _imp__Sleep(); }
    void __cdecl LoadLibraryA(void) { _imp__LoadLibraryA(); }
    void __cdecl LoadLibraryW(void) { _imp__LoadLibraryW(); }
    void __cdecl GetModuleHandleW(void) { _imp__GetModuleHandleW(); }
    void __cdecl DrawEdge(void) { _imp__DrawEdge(); }
    void __cdecl func_1103D726(void) { _imp__SendMessageA(); }
    void __cdecl func_1103D72C(void) { _imp__SendMessageW(); }
    void __cdecl PostMessageA(void) { _imp__PostMessageA(); }
    void __cdecl PostMessageW(void) { _imp__PostMessageW(); }
    void __cdecl IsWindow(void) { _imp__IsWindow(); }
    void __cdecl DestroyWindow(void) { _imp__DestroyWindow(); }
    void __cdecl func_1103D74A(void) { _imp__ShowWindow(); }
    void __cdecl MoveWindow(void) { _imp__MoveWindow(); }
    void __cdecl func_1103D756(void) { _imp__SetWindowPos(); }
    void __cdecl CreateDialogIndirectParamA(void) { _imp__CreateDialogIndirectParamA(); }
    void __cdecl GetDlgCtrlID(void) { _imp__GetDlgCtrlID(); }
    void __cdecl GetActiveWindow(void) { _imp__GetActiveWindow(); }
    void __cdecl IsWindowEnabled(void) { _imp__IsWindowEnabled(); }
    void __cdecl DrawTextA(void) { _imp__DrawTextA(); }
    void __cdecl DrawTextW(void) { _imp__DrawTextW(); }
    void __cdecl GetDC(void) { _imp__GetDC(); }
    void __cdecl ReleaseDC(void) { _imp__ReleaseDC(); }
    void __cdecl BeginPaint(void) { _imp__BeginPaint(); }
    void __cdecl EndPaint(void) { _imp__EndPaint(); }
    void __cdecl InvalidateRect(void) { _imp__InvalidateRect(); }
    void __cdecl GetWindowTextA(void) { _imp__GetWindowTextA(); }
    void __cdecl GetClientRect(void) { _imp__GetClientRect(); }
    void __cdecl GetWindowRect(void) { _imp__GetWindowRect(); }
    void __cdecl GetCursorPos(void) { _imp__GetCursorPos(); }
    void __cdecl ScreenToClient(void) { _imp__ScreenToClient(); }
    void __cdecl GetSysColor(void) { _imp__GetSysColor(); }
    void __cdecl DrawFocusRect(void) { _imp__DrawFocusRect(); }
    void __cdecl func_1103D7C8(void) { _imp__FillRect(); }
    void __cdecl GetWindowLongA(void) { _imp__GetWindowLongA(); }
    void __cdecl GetWindowLongW(void) { _imp__GetWindowLongW(); }
    void __cdecl SetWindowLongA(void) { _imp__SetWindowLongA(); }
    void __cdecl SetWindowLongW(void) { _imp__SetWindowLongW(); }
    void __cdecl GetParent(void) { _imp__GetParent(); }
    void __cdecl GetWindow(void) { _imp__GetWindow(); }
    void __cdecl func_1103D7F2(void) { _imp__SetFocus(); }
    void __cdecl MessageBeep(void) { _imp__MessageBeep(); }
    void __cdecl func_1103D7FE(void) { _imp__LoadIconA(); }
    void __cdecl func_1103D804(void) { _imp__LoadIconW(); }
    void __cdecl BringWindowToTop(void) { _imp__BringWindowToTop(); }
    void __cdecl func_1103D810(void) { _imp__GetDlgItem(); }
    void __cdecl GetKeyState(void) { _imp__GetKeyState(); }
    void __cdecl DrawTextExA(void) { _imp__DrawTextExA(); }
    void __cdecl DrawTextExW(void) { _imp__DrawTextExW(); }
    void __cdecl func_1103D828(void) { _imp__UpdateWindow(); }
    void __cdecl GetUpdateRect(void) { _imp__GetUpdateRect(); }
    void __cdecl AdjustWindowRect(void) { _imp__AdjustWindowRect(); }
    void __cdecl SetCursor(void) { _imp__SetCursor(); }
    void __cdecl LoadCursorA(void) { _imp__LoadCursorA(); }
    void __cdecl LoadCursorW(void) { _imp__LoadCursorW(); }
    void __cdecl BeginDeferWindowPos(void) { _imp__BeginDeferWindowPos(); }
    void __cdecl EndDeferWindowPos(void) { _imp__EndDeferWindowPos(); }
    void __cdecl RegisterWindowMessageA(void) { _imp__RegisterWindowMessageA(); }
    void __cdecl RegisterWindowMessageW(void) { _imp__RegisterWindowMessageW(); }
    void __cdecl DefWindowProcA(void) { _imp__DefWindowProcA(); }
    void __cdecl DefWindowProcW(void) { _imp__DefWindowProcW(); }
    void __cdecl CallWindowProcA(void) { _imp__CallWindowProcA(); }
    void __cdecl CallWindowProcW(void) { _imp__CallWindowProcW(); }
    void __cdecl RegisterClassExA(void) { _imp__RegisterClassExA(); }
    void __cdecl RegisterClassExW(void) { _imp__RegisterClassExW(); }
    void __cdecl GetClassInfoExA(void) { _imp__GetClassInfoExA(); }
    void __cdecl GetClassInfoExW(void) { _imp__GetClassInfoExW(); }
    void __cdecl CreateWindowExA(void) { _imp__CreateWindowExA(); }
    void __cdecl CreateWindowExW(void) { _imp__CreateWindowExW(); }
    void __cdecl IsIconic(void) { _imp__IsIconic(); }
    void __cdecl IsZoomed(void) { _imp__IsZoomed(); }
    void __cdecl func_1103D8AC(void) { _imp__CreateDialogParamA(); }
    void __cdecl func_1103D8B2(void) { _imp__CreateDialogParamW(); }
    void __cdecl DialogBoxParamA(void) { _imp__DialogBoxParamA(); }
    void __cdecl DialogBoxParamW(void) { _imp__DialogBoxParamW(); }
    void __cdecl EndDialog(void) { _imp__EndDialog(); }
    void __cdecl GetCapture(void) { _imp__GetCapture(); }
    void __cdecl SetCapture(void) { _imp__SetCapture(); }
    void __cdecl func_1103D8D6(void) { _imp__ReleaseCapture(); }
    void __cdecl func_1103D8DC(void) { _imp__GetSystemMetrics(); }
    void __cdecl LoadMenuA(void) { _imp__LoadMenuA(); }
    void __cdecl LoadMenuW(void) { _imp__LoadMenuW(); }
    void __cdecl CreatePopupMenu(void) { _imp__CreatePopupMenu(); }
    void __cdecl DestroyMenu(void) { _imp__DestroyMenu(); }
    void __cdecl GetSubMenu(void) { _imp__GetSubMenu(); }
    void __cdecl GetMenuItemCount(void) { _imp__GetMenuItemCount(); }
    void __cdecl TrackPopupMenu(void) { _imp__TrackPopupMenu(); }
    void __cdecl InsertMenuItemA(void) { _imp__InsertMenuItemA(); }
    void __cdecl GetMenuItemInfoA(void) { _imp__GetMenuItemInfoA(); }
    void __cdecl GetMenuItemInfoW(void) { _imp__GetMenuItemInfoW(); }
    void __cdecl SetMenuItemInfoA(void) { _imp__SetMenuItemInfoA(); }
    void __cdecl SetMenuItemInfoW(void) { _imp__SetMenuItemInfoW(); }
    void __cdecl func_1103D92A(void) { _imp__GetForegroundWindow(); }
    void __cdecl func_1103D930(void) { _imp__SetForegroundWindow(); }
    void __cdecl ClipCursor(void) { _imp__ClipCursor(); }
    void __cdecl GetCursor(void) { _imp__GetCursor(); }
    void __cdecl ClientToScreen(void) { _imp__ClientToScreen(); }
    void __cdecl WindowFromPoint(void) { _imp__WindowFromPoint(); }
    void __cdecl GetSysColorBrush(void) { _imp__GetSysColorBrush(); }
    void __cdecl EnumChildWindows(void) { _imp__EnumChildWindows(); }
    void __cdecl func_1103D95A(void) { _imp__GetWindowThreadProcessId(); }
    void __cdecl LoadImageA(void) { _imp__LoadImageA(); }
    void __cdecl DefMDIChildProcA(void) { _imp__DefMDIChildProcA(); }
    void __cdecl DefMDIChildProcW(void) { _imp__DefMDIChildProcW(); }
    void __cdecl BitBlt(void) { _imp__BitBlt(); }
    void __cdecl func_1103D978(void) { _imp__CreateCompatibleDC(); }
    void __cdecl CreatePen(void) { _imp__CreatePen(); }
    void __cdecl func_1103D984(void) { _imp__CreateSolidBrush(); }
    void __cdecl func_1103D98A(void) { _imp__DeleteDC(); }
    void __cdecl func_1103D990(void) { _imp__DeleteObject(); }
    void __cdecl GetStockObject(void) { _imp__GetStockObject(); }
    void __cdecl func_1103D99C(void) { _imp__GetTextExtentPoint32W(); }
    void __cdecl LineTo(void) { _imp__LineTo(); }
    void __cdecl Rectangle(void) { _imp__Rectangle(); }
    void __cdecl func_1103D9AE(void) { _imp__SelectObject(); }
    void __cdecl func_1103D9B4(void) { _imp__SetBkColor(); }
    void __cdecl SetBkMode(void) { _imp__SetBkMode(); }
    void __cdecl func_1103D9C0(void) { _imp__SetTextColor(); }
    void __cdecl GetObjectA(void) { _imp__GetObjectA(); }
    void __cdecl MoveToEx(void) { _imp__MoveToEx(); }
    void __cdecl ExtTextOutA(void) { _imp__ExtTextOutA(); }
    void __cdecl GetTextExtentPoint32A(void) { _imp__GetTextExtentPoint32A(); }
    void __cdecl func_1103D9DE(void) { _imp__TextOutW(); }
    void __cdecl CreateCompatibleBitmap(void) { _imp__CreateCompatibleBitmap(); }
    void __cdecl CreateDIBitmap(void) { _imp__CreateDIBitmap(); }
    void __cdecl PatBlt(void) { _imp__PatBlt(); }
    void __cdecl StretchBlt(void) { _imp__StretchBlt(); }
    void __cdecl ChooseColorA(void) { _imp__ChooseColorA(); }
    void __cdecl func_1103DA02(void) { _imp__ShellExecuteA(); }
    void __cdecl func_1103DA08(void) { _imp__ShellExecuteW(); }
    void __cdecl Shell_NotifyIconA(void) { _imp__Shell_NotifyIconA(); }
    void __cdecl func_1103DAFA(void) { _imp___purecall(); }
    void __cdecl strncat(void) { _imp__strncat(); }
    void __cdecl strncpy(void) { _imp__strncpy(); }
}
#pragma optimize("", on)

class UClass;
class UPackage;
class UPackageMap;
class FOutputDevice;
class FFileManager;
template<class T> class TArray;
class FName { public: int Index; };

class __declspec(dllimport) UObject {
public:
    static UClass* StaticClass();
    static UObject* StaticFindObject(UClass*, UObject*, const wchar_t*, int);
    static UClass* StaticLoadClass(UClass*, UObject*, const wchar_t*, const wchar_t*, unsigned long, UPackageMap*);
    static UObject* StaticConstructObject(UClass*, UObject*, FName, unsigned long, UObject*, FOutputDevice*, int);
    static const wchar_t* StaticConfigName();
    static void operator delete(void*, unsigned int);
    static UObject* StaticAllocateObject(UClass*, UObject*, FName, unsigned long, UObject*, FOutputDevice*, UObject*, int);
    static UPackage* GetTransientPackage();
};
class __declspec(dllimport) UState { public: static UClass* StaticClass(); };
class __declspec(dllimport) UClass { public: static UClass* StaticClass(); };
class __declspec(dllimport) UProperty { public: static UClass* StaticClass(); };
class __declspec(dllimport) UByteProperty { public: static UClass* StaticClass(); };
class __declspec(dllimport) UIntProperty { public: static UClass* StaticClass(); };
class __declspec(dllimport) UBoolProperty { public: static UClass* StaticClass(); };
class __declspec(dllimport) UFloatProperty { public: static UClass* StaticClass(); };
class __declspec(dllimport) UObjectProperty { public: static UClass* StaticClass(); };
class __declspec(dllimport) UClassProperty { public: static UClass* StaticClass(); };
class __declspec(dllimport) UNameProperty { public: static UClass* StaticClass(); };
class __declspec(dllimport) UStrProperty { public: static UClass* StaticClass(); };
class __declspec(dllimport) UArrayProperty { public: static UClass* StaticClass(); };
class __declspec(dllimport) UStructProperty { public: static UClass* StaticClass(); };

__declspec(dllimport) char* winToANSI(char*, const wchar_t*, int);
__declspec(dllimport) int winGetSizeANSI(const wchar_t*);
__declspec(dllimport) void appFailAssert(const char*, const char*, int);
__declspec(dllimport) const wchar_t* appPackage();
__declspec(dllimport) const char* appToAnsi(const wchar_t*, char*);
__declspec(dllimport) const wchar_t* appFromAnsi(const char*, wchar_t*);
__declspec(dllimport) wchar_t* appStrcpy(wchar_t*, const wchar_t*);
__declspec(dllimport) int appStrlen(const wchar_t*);
__declspec(dllimport) void appClipboardCopy(const wchar_t*);
__declspec(dllimport) const wchar_t* Localize(const wchar_t*, const wchar_t*, const wchar_t*, const wchar_t*, int);
__declspec(dllimport) const wchar_t* LocalizeGeneral(const char*, const wchar_t*, const wchar_t*);
__declspec(dllimport) const wchar_t* LocalizeError(const char*, const wchar_t*, const wchar_t*);
__declspec(dllimport) wchar_t* appStrstr(const wchar_t*, const wchar_t*);
__declspec(dllimport) int appStrcmp(const wchar_t*, const wchar_t*);
__declspec(dllimport) int appStricmp(const wchar_t*, const wchar_t*);
__declspec(dllimport) int appAtoi(const wchar_t*);
__declspec(dllimport) double appSqrt(double);
__declspec(dllimport) void appRequestExit(int);
__declspec(dllimport) const wchar_t* appGetSystemErrorMessage(int);
__declspec(dllimport) wchar_t* appStrncpy(wchar_t*, const wchar_t*, int);
__declspec(dllimport) wchar_t* appStrncat(wchar_t*, const wchar_t*, int);
__declspec(dllimport) int Parse(const wchar_t*, const wchar_t*, int&);
__declspec(dllimport) int ParseToken(const wchar_t*&, wchar_t*, int, int);
__declspec(dllimport) int appLoadFileToArray(TArray<unsigned char>&, const wchar_t*, FFileManager*);

#pragma optimize("y", on)
extern "C" {
    char* __cdecl func_1103D2FA(char* a, const wchar_t* b, int c) { return winToANSI(a, b, c); }
    int __cdecl func_1103D300(const wchar_t* a) { return winGetSizeANSI(a); }
    void __cdecl func_1103D306(const char* a, const char* b, int c) { appFailAssert(a, b, c); }
    const wchar_t* __cdecl func_1103D312(void) { return appPackage(); }
    const char* __cdecl func_1103D318(const wchar_t* a, char* b) { return appToAnsi(a, b); }
    const wchar_t* __cdecl func_1103D31E(const char* a, wchar_t* b) { return appFromAnsi(a, b); }
    wchar_t* __cdecl func_1103D324(wchar_t* a, const wchar_t* b) { return appStrcpy(a, b); }
    int __cdecl func_1103D32A(const wchar_t* a) { return appStrlen(a); }
    void __cdecl func_1103D390(const wchar_t* a) { appClipboardCopy(a); }
    const wchar_t* __cdecl func_1103D396(const wchar_t* a, const wchar_t* b, const wchar_t* c, const wchar_t* d, int e) { return Localize(a, b, c, d, e); }
    const wchar_t* __cdecl func_1103D39C(const char* a, const wchar_t* b, const wchar_t* c) { return LocalizeGeneral(a, b, c); }
    const wchar_t* __cdecl func_1103D3BA(const char* a, const wchar_t* b, const wchar_t* c) { return LocalizeError(a, b, c); }
    wchar_t* __cdecl func_1103D3C0(const wchar_t* a, const wchar_t* b) { return appStrstr(a, b); }
    int __cdecl func_1103D3C6(const wchar_t* a, const wchar_t* b) { return appStrcmp(a, b); }
    int __cdecl func_1103D3CC(const wchar_t* a, const wchar_t* b) { return appStricmp(a, b); }
    int __cdecl func_1103D3D2(const wchar_t* a) { return appAtoi(a); }
    UClass* __cdecl func_1103D498(void) { return UObject::StaticClass(); }
    UObject* __cdecl func_1103D49E(UClass* a, UObject* b, const wchar_t* c, int d) { return UObject::StaticFindObject(a, b, c, d); }
    UClass* __cdecl func_1103D4A4(UClass* a, UObject* b, const wchar_t* c, const wchar_t* d, unsigned long e, UPackageMap* f) { return UObject::StaticLoadClass(a, b, c, d, e, f); }
    UClass* __cdecl func_1103D510(void) { return UState::StaticClass(); }
    UClass* __cdecl func_1103D516(void) { return UClass::StaticClass(); }
    UClass* __cdecl func_1103D528(void) { return UProperty::StaticClass(); }
    UClass* __cdecl func_1103D534(void) { return UByteProperty::StaticClass(); }
    UClass* __cdecl func_1103D53A(void) { return UIntProperty::StaticClass(); }
    UClass* __cdecl func_1103D540(void) { return UBoolProperty::StaticClass(); }
    UClass* __cdecl func_1103D546(void) { return UFloatProperty::StaticClass(); }
    UClass* __cdecl func_1103D54C(void) { return UObjectProperty::StaticClass(); }
    UClass* __cdecl func_1103D552(void) { return UClassProperty::StaticClass(); }
    UClass* __cdecl func_1103D558(void) { return UNameProperty::StaticClass(); }
    UClass* __cdecl func_1103D55E(void) { return UStrProperty::StaticClass(); }
    UClass* __cdecl func_1103D564(void) { return UArrayProperty::StaticClass(); }
    UClass* __cdecl func_1103D56A(void) { return UStructProperty::StaticClass(); }
    void __cdecl func_1103D58E(int a) { appRequestExit(a); }
    const wchar_t* __cdecl func_1103D594(int a) { return appGetSystemErrorMessage(a); }
    wchar_t* __cdecl func_1103D5A0(wchar_t* a, const wchar_t* b, int c) { return appStrncpy(a, b, c); }
    wchar_t* __cdecl func_1103D5A6(wchar_t* a, const wchar_t* b, int c) { return appStrncat(a, b, c); }
    int __cdecl func_1103D5AC(const wchar_t* a, const wchar_t* b, int& c) { return Parse(a, b, c); }
    int __cdecl func_1103D5B2(const wchar_t*& a, wchar_t* b, int c, int d) { return ParseToken(a, b, c, d); }
    int __cdecl func_1103D5B8(TArray<unsigned char>& a, const wchar_t* b, FFileManager* c) { return appLoadFileToArray(a, b, c); }
    const wchar_t* __cdecl func_1103D5EE(void) { return UObject::StaticConfigName(); }
    void __cdecl func_1103D5FA(void* a, unsigned int b) { UObject::operator delete(a, b); }
    UPackage* __cdecl func_1103D612(void) { return UObject::GetTransientPackage(); }
}
#pragma optimize("", on)

class FArray { public: __declspec(dllimport) ~FArray(); };
class FString { public: __declspec(dllimport) ~FString(); };

extern "C" __declspec(naked) void func_1103D342(void) {
    __asm {
        jmp dword ptr [FArray::~FArray]
    }
}

extern "C" __declspec(naked) void func_1103D36C(void) {
    __asm {
        jmp dword ptr [FString::~FString]
    }
}
