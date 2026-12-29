#include "common.h"
extern "C" __declspec(dllimport) int __stdcall PostMessageW(void* hWnd, unsigned int Msg, unsigned int wParam, long lParam);
extern "C" __declspec(dllimport) int __stdcall PostMessageA(void* hWnd, unsigned int Msg, unsigned int wParam, long lParam);
__declspec(dllimport) extern int GUnicodeOS;
struct Own_1100A350 { void* vt; void* hWnd; };
struct WTV_1100A350 { char pad[0x14]; Own_1100A350* Owner; };
extern "C" void __fastcall func_1100A350(WTV_1100A350* self) {
    if (GUnicodeOS)
        PostMessageW(self->Owner->hWnd, 0x111, 0x801E, 0);
    else
        PostMessageA(self->Owner->hWnd, 0x111, 0x801E, 0);
}
