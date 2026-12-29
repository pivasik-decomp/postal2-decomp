#include "common.h"
extern "C" __declspec(dllimport) int __stdcall BringWindowToTop(void* hWnd);
struct WW_11022B10 {
    void* vt; void* hWnd; char pad[0x24]; int bShow;
    void BaseShow(int b);
};
extern "C" void __fastcall func_11022B10(WW_11022B10* self, int, int b) {
    self->BaseShow(b);
    if (self->bShow)
        BringWindowToTop(self->hWnd);
}
