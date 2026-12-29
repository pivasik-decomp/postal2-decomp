#include "common.h"
extern "C" __declspec(dllimport) int __stdcall IsWindow(void* hWnd);
extern "C" __declspec(dllimport) long __stdcall CallWindowProcW(void* lpPrevWndFunc, void* hWnd, unsigned int Msg, unsigned int wParam, long lParam);
extern "C" __declspec(dllimport) long __stdcall CallWindowProcA(void* lpPrevWndFunc, void* hWnd, unsigned int Msg, unsigned int wParam, long lParam);
__declspec(dllimport) extern int GUnicodeOS;
struct WC_110331D0 { void* vftable; void* hWnd; char pad[0x34]; void* DefProc; };
extern "C" long __fastcall func_110331D0(WC_110331D0* self, int, unsigned int Msg, unsigned int wParam, long lParam) {
    if (IsWindow(self->hWnd)) {
        return GUnicodeOS ? CallWindowProcW(self->DefProc, self->hWnd, Msg, wParam, lParam)
                          : CallWindowProcA(self->DefProc, self->hWnd, Msg, wParam, lParam);
    }
    return 1;
}
