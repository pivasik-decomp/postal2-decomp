#include "common.h"
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void* hWnd, const void* lpRect, int bErase);
struct WBB_11005D90 {
    void* vftable;
    void* hWnd;
    char pad1[0x84];
    int bChecked;
    char pad2[0x38];
    int bToggle;
};
extern "C" void __fastcall func_11005D90(WBB_11005D90* self) {
    if (self->bToggle)
        self->bChecked = !self->bChecked;
    else
        self->bChecked = 0;
    InvalidateRect(self->hWnd, 0, 0);
}
