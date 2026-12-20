#include "common.h"

extern "C" __declspec(dllimport) int __stdcall ReleaseCapture(void);
extern "C" __declspec(dllimport) int __stdcall InvalidateRect(void*, const void*, int);
struct C {
    int pad0;
    void *hwnd;
    void func_11037350();
};
void C::func_11037350() {
    ReleaseCapture();
    InvalidateRect(hwnd, 0, 0);
}
