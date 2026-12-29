#include "common.h"
extern "C" void* br_11037370;
extern "C" __declspec(dllimport) int __stdcall ReleaseCapture();
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void* hWnd, const void* lpRect, int bErase);
struct WTS_11037370 { void* vt; void* hWnd; char pad[0x50]; void* Brush; };
extern "C" void __fastcall func_11037370(WTS_11037370* self) {
    self->Brush = br_11037370;
    ReleaseCapture();
    InvalidateRect(self->hWnd, 0, 0);
}
