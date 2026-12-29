#include "common.h"
extern "C" __declspec(dllimport) int __stdcall ReleaseCapture();
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void* hWnd, const void* lpRect, int bErase);
struct WTS_110373A0 { void* vt; void* hWnd; };
extern "C" void __fastcall func_110373A0(WTS_110373A0* self) {
    ReleaseCapture();
    InvalidateRect(self->hWnd, 0, 0);
}
