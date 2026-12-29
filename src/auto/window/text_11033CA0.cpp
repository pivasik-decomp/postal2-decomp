#include "common.h"
struct PT_11033CA0 { long x; long y; };
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(PT_11033CA0* lpPoint);
extern "C" __declspec(dllimport) int __stdcall ScreenToClient(void* hWnd, PT_11033CA0* lpPoint);
struct WW_11033CA0 { void* vftable; void* hWnd; };
extern "C" PT_11033CA0* __fastcall func_11033CA0(WW_11033CA0* self, int, PT_11033CA0* out) {
    PT_11033CA0 p;
    GetCursorPos(&p);
    PT_11033CA0 q = p;
    ScreenToClient(self->hWnd, &q);
    *out = q;
    return out;
}
