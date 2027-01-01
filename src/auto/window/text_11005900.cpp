#include "common.h"
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
__declspec(dllimport) wchar_t* __cdecl appStrcpy(wchar_t* Dest, const wchar_t* Src);
__declspec(dllimport) extern int GUnicodeOS;
extern const wchar_t D_1104B774[];
extern const wchar_t D_1104BE7C[];
extern "C" {
    __declspec(dllimport) long __stdcall SendMessageW(void* hWnd, unsigned int Msg, unsigned int wParam, long lParam);
    __declspec(dllimport) long __stdcall SendMessageA(void* hWnd, unsigned int Msg, unsigned int wParam, long lParam);
}
struct FString {
    int a, b, c;
    __declspec(dllimport) ~FString();
    __declspec(dllimport) const wchar_t* operator*() const;
};
struct TCITEMW {
    unsigned int mask;
    unsigned int dwState;
    unsigned int dwStateMask;
    wchar_t* pszText;
    int cchTextMax;
    int iImage;
    int lParam;
};
struct WTabControl {
    int pad0;
    void* hWnd;
    int GetCount();
    void AddTab(FString Text, int lParam);
};
void WTabControl::AddTab(FString Text, int lParam) {
    try {
        wchar_t Buffer[256] = {0};
        appStrcpy(Buffer, *Text);
        TCITEMW Item;
        Item.mask = 9;
        Item.pszText = Buffer;
        Item.lParam = lParam;
        void* h = hWnd;
        if (GUnicodeOS)
            SendMessageW(h, 0x133e, GetCount(), (long)&Item);
        else
            SendMessageA(h, 0x133e, GetCount(), (long)&Item);
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(D_1104B774, D_1104BE7C);
        throw;
    }
}
