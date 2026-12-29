#include "common.h"
extern "C" __declspec(dllimport) int __stdcall IsIconic(void* hWnd);
extern "C" __declspec(dllimport) int __stdcall ShowWindow(void* hWnd, int nCmdShow);
struct WW_1103B980 {
    void* vftable;
    void* hWnd;
    char pad[0x24];
    int ShowState;
};
extern "C" void __fastcall func_1103B980(WW_1103B980* self, int, int bShow) {
    self->ShowState = bShow;
    ShowWindow(self->hWnd, bShow ? (IsIconic(self->hWnd) ? 9 : 5) : 0);
}
