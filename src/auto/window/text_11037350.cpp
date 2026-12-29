#include "common.h"
extern "C" __declspec(dllimport) int __stdcall ReleaseCapture();
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void* hWnd, const void* lpRect, int bErase);
struct WS_11037350 { void* vt; void* hWnd; };
extern "C" void __fastcall func_11037350(WS_11037350* self) {
    ReleaseCapture();
    InvalidateRect(self->hWnd, 0, 0);
}
