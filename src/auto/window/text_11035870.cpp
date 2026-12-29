#include "common.h"
extern "C" __declspec(dllimport) int __stdcall MoveWindow(void* hWnd, int X, int Y, int nWidth, int nHeight, int bRepaint);
struct WW_11035870 { void* vt; void* hWnd; };
extern "C" void __fastcall func_11035870(WW_11035870* self, int, int X, int Y, int W, int H, int bRepaint) {
    MoveWindow(self->hWnd, X, Y, W, H, bRepaint);
}
