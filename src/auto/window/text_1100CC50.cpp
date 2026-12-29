#include "common.h"
extern "C" __declspec(dllimport) int __stdcall SendMessageA(void* hWnd, unsigned int Msg, unsigned int wParam, long lParam);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void* hWnd, const void* lpRect, int bErase);
struct WB_1100CC50 {
    void* vftable;
    void* hWnd;
    char pad[0x80];
    void* hBitmap;
};
extern "C" void __fastcall func_1100CC50(WB_1100CC50* self, int, void* hBitmap) {
    SendMessageA(self->hWnd, 0xF7, 0, (long)hBitmap);
    self->hBitmap = hBitmap;
    InvalidateRect(self->hWnd, 0, 1);
}
