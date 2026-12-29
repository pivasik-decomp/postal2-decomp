#include "common.h"
struct PT_11036A10 { long x; long y; };
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(PT_11036A10* lpPoint);
extern "C" __declspec(dllimport) int __stdcall ScreenToClient(void* hWnd, PT_11036A10* lpPoint);
extern "C" __declspec(dllimport) void* __stdcall SetCapture(void* hWnd);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void* hWnd, const void* lpRect, int bErase);
struct WS_11036A10 { void* vftable; void* hWnd; };
extern "C" void __fastcall func_11036A10(WS_11036A10* self) {
    PT_11036A10 p;
    GetCursorPos(&p);
    PT_11036A10 q = p;
    ScreenToClient(self->hWnd, &q);
    SetCapture(self->hWnd);
    InvalidateRect(self->hWnd, 0, 1);
}
