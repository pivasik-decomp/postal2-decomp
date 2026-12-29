#include "common.h"
extern "C" __declspec(dllimport) long __stdcall DefMDIChildProcW(void* hWnd, unsigned int uMsg, unsigned int wParam, long lParam);
extern "C" __declspec(dllimport) long __stdcall DefMDIChildProcA(void* hWnd, unsigned int uMsg, unsigned int wParam, long lParam);
extern "C" __declspec(dllimport) long __stdcall DefWindowProcW(void* hWnd, unsigned int uMsg, unsigned int wParam, long lParam);
extern "C" __declspec(dllimport) long __stdcall DefWindowProcA(void* hWnd, unsigned int uMsg, unsigned int wParam, long lParam);
__declspec(dllimport) extern int GUnicodeOS;
struct WW_11033240 { void* vftable; void* hWnd; int f08; int f0c; unsigned char flags; };
extern "C" long __fastcall func_11033240(WW_11033240* self, int, unsigned int uMsg, unsigned int wParam, long lParam) {
    if (self->flags & 2) {
        return GUnicodeOS ? DefMDIChildProcW(self->hWnd, uMsg, wParam, lParam)
                          : DefMDIChildProcA(self->hWnd, uMsg, wParam, lParam);
    }
    return GUnicodeOS ? DefWindowProcW(self->hWnd, uMsg, wParam, lParam)
                      : DefWindowProcA(self->hWnd, uMsg, wParam, lParam);
}
