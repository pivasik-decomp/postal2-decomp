#include "common.h"
extern "C" __declspec(dllimport) int __stdcall BringWindowToTop(void* hWnd);
struct WW_1103B950 {
    void* vt; void* hWnd;
    void BaseShow(int b);
};
extern "C" void __fastcall func_1103B950(WW_1103B950* self, int, int b) {
    self->BaseShow(b);
    if (b)
        BringWindowToTop(self->hWnd);
}
