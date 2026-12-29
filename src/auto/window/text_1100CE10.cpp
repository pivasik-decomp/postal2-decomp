#include "common.h"
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void* hWnd, const void* lpRect, int bErase);
struct WCB_1100CE10 { void* vt; void* hWnd; char pad[0x8c]; int R, G, B; };
extern "C" void __fastcall func_1100CE10(WCB_1100CE10* self, int, int r, int g, int b) {
    self->R = r; self->G = g; self->B = b;
    InvalidateRect(self->hWnd, 0, 0);
}
