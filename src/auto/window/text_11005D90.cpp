/* 1 function from 0x11005D90 to 0x11005DD0, found by Ghidra. */
#include "common.h"

extern "C" int (__stdcall* _imp__InvalidateRect)(void*, const void*, int);

struct C_11005D90 {
    char pad0[4];
    void* hWnd;
    char pad1[0x8c - 8];
    int bBlink;
    char pad2[0xc8 - 0x90];
    int bEnabled;
    void func_11005D90();
};

void C_11005D90::func_11005D90() {
    if (bEnabled) {
        bBlink = !bBlink;
        _imp__InvalidateRect(hWnd, 0, 0);
    } else {
        bBlink = 0;
        _imp__InvalidateRect(hWnd, 0, 0);
    }
}
