#include "common.h"

__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
__declspec(dllimport) wchar_t* __cdecl appStrcpy(wchar_t* Dest, const wchar_t* Src);
__declspec(dllimport) extern int GUnicodeOS;
extern const wchar_t D_1104B774[];
extern const wchar_t D_1104C8C4[];
extern "C" {
    __declspec(dllimport) long __stdcall SendMessageW(void* hWnd, unsigned int Msg, unsigned int wParam, long lParam);
    __declspec(dllimport) long __stdcall SendMessageA(void* hWnd, unsigned int Msg, unsigned int wParam, long lParam);
}

struct TVITEMEXW {
    unsigned int mask;
    void* hItem;
    unsigned int state;
    unsigned int stateMask;
    wchar_t* pszText;
    int cchTextMax;
    int iImage;
    int iSelectedImage;
    int cChildren;
    long lParam;
};

struct TVINSERTSTRUCTW {
    void* hParent;
    void* hInsertAfter;
    TVITEMEXW item;
};

struct WTreeView {
    int pad0;
    void* hWnd;
    void AddItem(const wchar_t* Name, void* Parent, int Expand);
};

void WTreeView::AddItem(const wchar_t* Name, void* Parent, int Expand) {
    try {
        int BufferRaw[128] = {0};
        wchar_t* Buffer = (wchar_t*)BufferRaw;
        appStrcpy(Buffer, Name);
        TVINSERTSTRUCTW tvis;
        tvis.hParent = Parent;
        tvis.hInsertAfter = (void*)0xffff0003;
        tvis.item.mask = 0x1;
        tvis.item.pszText = Buffer;
        if (Expand) {
            tvis.item.mask = 0x41;
            tvis.item.cChildren = 1;
        }
        if (GUnicodeOS)
            SendMessageW(hWnd, 0x1132, 0, (long)&tvis);
        else
            SendMessageA(hWnd, 0x1132, 0, (long)&tvis);
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(D_1104B774, D_1104C8C4);
        throw;
    }
}
